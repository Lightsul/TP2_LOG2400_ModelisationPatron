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
    Reserve& reserve = reserves_.the(nomThe);
    const double quantite = quantiteReelle(prevue);
    // Afficher avant de retirer : une alerte de seuil doit apparaître après cette ligne.
    std::cout << "Consommation " << reserve.complement() << " : " << util::formater(quantite)
              << " " << reserve.unite() << ".\n";
    reserve.retirer(quantite);
}
