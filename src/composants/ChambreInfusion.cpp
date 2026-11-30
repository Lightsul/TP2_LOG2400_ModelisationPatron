#include "composants/ChambreInfusion.h"

#include "util/Format.h"

#include <iostream>

void ChambreInfusion::rincer() const
{
    std::cout << "Rinçage des feuilles.\n";
}

void ChambreInfusion::evacuer() const
{
    std::cout << "Évacuation de l’eau de rinçage.\n";
}

void ChambreInfusion::infuser(double duree) const
{
    std::cout << "Infusion : " << util::formater(duree) << " secondes simulées.\n";
}

void ChambreInfusion::servir(double volume) const
{
    std::cout << "Service : " << util::formater(volume) << " mL.\n";
}
