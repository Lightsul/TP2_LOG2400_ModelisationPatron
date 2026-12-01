#include "reserves/GestionnaireReserves.h"

#include "util/Format.h"

#include <iostream>
#include <stdexcept>

namespace {

bool suffisante(const Reserve& reserve, double requis)
{
    if (reserve.obtenirQuantite() >= requis) {
        return true;
    }
    std::cout << "Erreur : réserve " << reserve.obtenirComplement() << " insuffisante.\n"
              << "Quantité requise : " << util::formater(requis) << " " << reserve.obtenirUnite()
              << ". Quantité disponible : " << util::formater(reserve.obtenirQuantite()) << " "
              << reserve.obtenirUnite() << ".\n"
              << "Aucune consommation effectuée.\n";
    return false;
}

}

GestionnaireReserves::GestionnaireReserves()
{
    reserves_.push_back(std::make_unique<Reserve>("eau",    "Eau",        "d’eau",          "mL", 2000, 500));
    reserves_.push_back(std::make_unique<Reserve>("vert",   "Thé vert",   "de thé vert",   "g",  20,   10));
    reserves_.push_back(std::make_unique<Reserve>("noir",   "Thé noir",   "de thé noir",   "g",  20,   10));
    reserves_.push_back(std::make_unique<Reserve>("oolong", "Thé oolong", "de thé oolong", "g",  20,   10));
}

Reserve& GestionnaireReserves::obtenirEau()
{
    return *reserves_[0];
}

Reserve& GestionnaireReserves::obtenirThe(const std::string& identifiant)
{
    return const_cast<Reserve&>(trouver(identifiant));
}

const Reserve& GestionnaireReserves::trouver(const std::string& identifiant) const
{
    for (const auto& r : reserves_) {
        if (r->obtenirIdentifiant() == identifiant) {
            return *r;
        }
    }
    throw std::invalid_argument("Réserve inconnue : " + identifiant);
}

void GestionnaireReserves::afficher() const
{
    for (const auto& r : reserves_) {
        std::cout << r->obtenirNom() << " : " << util::formater(r->obtenirQuantite()) << " " << r->obtenirUnite() << "\n";
    }
}

bool GestionnaireReserves::verifier(const std::string& identifiantThe, double eauRequise,
                                    double theRequis) const
{
    return suffisante(*reserves_[0], eauRequise) && suffisante(trouver(identifiantThe), theRequis);
}

void GestionnaireReserves::abonner(ObservateurReserve& observateur)
{
    for (const auto& r : reserves_) {
        r->attacher(observateur);
    }
}

void GestionnaireReserves::desabonner(ObservateurReserve& observateur)
{
    for (const auto& r : reserves_) {
        r->detacher(observateur);
    }
}
