#include "machine/MachinePolyInfusion.h"

#include "operations/ChangementPortions.h"
#include "operations/ChangementSelection.h"
#include "profils/Besoins.h"
#include "profils/ProfilInfusionDirecte.h"
#include "profils/ProfilInfusionRincage.h"
#include "util/Format.h"

#include <iostream>

MachinePolyInfusion::MachinePolyInfusion(const FabriqueComposants& fabrique)
    : chauffage_(fabrique.creerChauffage())
    , distEau_(fabrique.creerDistributeurEau(reserves_.obtenirEau()))
    , distThe_(fabrique.creerDistributeurThe(reserves_))
    , catalogue_(reglages_)
{
    profils_["vert"] = std::make_unique<ProfilInfusionDirecte>("vert", 5, 250, 80, 120);
    profils_["noir"] = std::make_unique<ProfilInfusionDirecte>("noir", 5, 250, 95, 180);
    profils_["oolong"] = std::make_unique<ProfilInfusionRincage>("oolong", 5, 250, 90, 90, 50);

    reserves_.abonner(alerteEcran_);
    reserves_.abonner(notificationDistante_);
}

void MachinePolyInfusion::selectionner(const std::string& nomThe)
{
    historique_.executer(std::make_unique<ChangementSelection>(reglages_, nomThe));
}

void MachinePolyInfusion::reglerPortions(int nombre)
{
    historique_.executer(std::make_unique<ChangementPortions>(reglages_, nombre));
}

void MachinePolyInfusion::annuler()
{
    historique_.annuler();
}

void MachinePolyInfusion::retablir()
{
    historique_.retablir();
}

void MachinePolyInfusion::afficherConfiguration() const
{
    reglages_.afficher();
}

void MachinePolyInfusion::appliquerRoutine(const std::string& nom)
{
    const Routine* routine = trouverRoutine(nom);
    if (routine == nullptr) {
        return;
    }
    // Une copie par exécution : deux exécutions de la même routine s'annulent indépendamment.
    historique_.executer(routine->cloner());
    std::cout << "Routine appliquée : " << nom << ".\n";
}

void MachinePolyInfusion::afficherApercu(const std::string& nom) const
{
    const Routine* routine = trouverRoutine(nom);
    if (routine == nullptr) {
        return;
    }
    const auto iterateur = routine->creerIterateur();
    int numero = 1;
    for (iterateur->premier(); !iterateur->testFin(); iterateur->suivant()) {
        std::cout << numero++ << ". " << iterateur->courant().decrire() << "\n";
    }
}

void MachinePolyInfusion::infuser()
{
    const auto trouve = profils_.find(reglages_.obtenirThe());
    if (trouve == profils_.end()) {
        std::cout << "Erreur : aucun thé sélectionné.\n";
        return;
    }
    const ProfilInfusion& profil = *trouve->second;
    const int portions = reglages_.obtenirPortions();
    // Les réserves sont vérifiées pour toutes les portions avant la moindre consommation.
    const Besoins besoins = profil.calculerBesoins(*distEau_, *distThe_).multiplier(portions);
    if (!reserves_.verifier(profil.obtenirNomThe(), besoins.eau, besoins.the)) {
        return;
    }
    for (int i = 0; i < portions; ++i) {
        std::cout << "Préparation d’un thé " << profil.obtenirNomThe() << ".\n";
        profil.preparer(*chauffage_, *distEau_, *distThe_, chambre_);
        std::cout << "Votre thé est prêt.\n";
    }
}

void MachinePolyInfusion::afficherReserves() const
{
    reserves_.afficher();
}

void MachinePolyInfusion::remplirThe(const std::string& the, double quantite)
{
    remplir(reserves_.obtenirThe(the), quantite);
}

void MachinePolyInfusion::remplirEau(double quantite)
{
    remplir(reserves_.obtenirEau(), quantite);
}

void MachinePolyInfusion::remplir(Reserve& reserve, double quantite)
{
    std::cout << "Ajout " << reserve.obtenirComplement() << " : " << util::formater(quantite) << " "
              << reserve.obtenirUnite() << ".\n";
    reserve.ajouter(quantite);
}

void MachinePolyInfusion::activerNotifications(bool actives)
{
    if (actives) {
        reserves_.abonner(notificationDistante_);
        std::cout << "Notifications à distance activées.\n";
    } else {
        reserves_.desabonner(notificationDistante_);
        std::cout << "Notifications à distance désactivées.\n";
    }
}

const Routine* MachinePolyInfusion::trouverRoutine(const std::string& nom) const
{
    const Routine* routine = catalogue_.trouver(nom);
    if (routine == nullptr) {
        std::cout << "Erreur : routine inconnue : " << nom << ".\n";
    }
    return routine;
}
