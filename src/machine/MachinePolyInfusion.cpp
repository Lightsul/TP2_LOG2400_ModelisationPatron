#include "machine/MachinePolyInfusion.h"

#include "operations/ChangementPortions.h"
#include "operations/ChangementSelection.h"
#include "operations/IterateurRoutine.h"
#include "profils/Besoins.h"
#include "profils/ProfilInfusionDirecte.h"
#include "profils/ProfilInfusionRincage.h"
#include "util/Format.h"

#include <iostream>

MachinePolyInfusion::MachinePolyInfusion(const FabriqueComposants& fabrique)
    : chauffage_(fabrique.creerChauffage())
    , distEau_(fabrique.creerDistributeurEau(reserves_.eau()))
    , distThe_(fabrique.creerDistributeurThe(reserves_))
{
    profils_["vert"] = std::make_unique<ProfilInfusionDirecte>("vert", 5, 250, 80, 120);
    profils_["noir"] = std::make_unique<ProfilInfusionDirecte>("noir", 5, 250, 95, 180);
    profils_["oolong"] = std::make_unique<ProfilInfusionRincage>("oolong", 5, 250, 90, 90, 50);

    reserves_.abonner(alerteEcran_);
    reserves_.abonner(notificationDistante_);
}

void MachinePolyInfusion::selectionner(const std::string& nomThe)
{
    reglages_.definirThe(nomThe);
    std::cout << "Thé sélectionné : " << nomThe << ".\n";
}

void MachinePolyInfusion::infuser()
{
    const auto trouve = profils_.find(reglages_.obtenirThe());
    if (trouve == profils_.end()) {
        std::cout << "Erreur : aucun thé sélectionné.\n";
        return;
    }
    const ProfilInfusion& profil = *trouve->second;
    const Besoins besoins = profil.calculerBesoins(*distEau_, *distThe_);
    if (!reserves_.verifier(profil.obtenirNomThe(), besoins.eau, besoins.the)) {
        return;
    }
    std::cout << "Préparation d’un thé " << profil.obtenirNomThe() << ".\n";
    profil.preparer(*chauffage_, *distEau_, *distThe_, chambre_);
    std::cout << "Votre thé est prêt.\n";
}

void MachinePolyInfusion::afficherReserves() const
{
    reserves_.afficher();
}

void MachinePolyInfusion::remplirThe(const std::string& the, double quantite)
{
    remplir(reserves_.the(the), quantite);
}

void MachinePolyInfusion::remplirEau(double quantite)
{
    remplir(reserves_.eau(), quantite);
}

void MachinePolyInfusion::remplir(Reserve& reserve, double quantite)
{
    std::cout << "Ajout " << reserve.complement() << " : " << util::formater(quantite) << " "
              << reserve.unite() << ".\n";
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
