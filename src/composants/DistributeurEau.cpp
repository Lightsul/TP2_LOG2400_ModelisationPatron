#include "composants/DistributeurEau.h"

#include "util/Format.h"

#include <iostream>

DistributeurEau::DistributeurEau(Reserve& eau)
    : eau_(eau)
{
}

void DistributeurEau::distribuer(double prevue)
{
    const double quantite = quantiteReelle(prevue);
    // Afficher avant de retirer : une alerte de seuil doit apparaître après cette ligne.
    std::cout << "Consommation " << eau_.obtenirComplement() << " : " << util::formater(quantite) << " "
              << eau_.obtenirUnite() << ".\n";
    eau_.retirer(quantite);
}
