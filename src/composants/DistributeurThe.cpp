#include "composants/DistributeurThe.h"

#include "reserves/Reserve.h"
#include "util/Format.h"

#include <iostream>

DistributeurThe::DistributeurThe(GestionnaireReserves& reserves)
    : reserves_(reserves)
{
}

void DistributeurThe::doser(const std::string& nomThe, double prevue)
{
    Reserve& reserve = reserves_.obtenirThe(nomThe);
    const double quantite = quantiteReelle(prevue);
    // Afficher avant de retirer : une alerte de seuil doit apparaître après cette ligne.
    std::cout << "Consommation " << reserve.obtenirComplement() << " : " << util::formater(quantite)
              << " " << reserve.obtenirUnite() << ".\n";
    reserve.retirer(quantite);
}
