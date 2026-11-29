#include "reserves/AlerteEcran.h"

#include "reserves/Reserve.h"

#include <iostream>

void AlerteEcran::mettreAJour(const Reserve& reserve) 
{
    std::cout << "[Écran] " << reserve.decrireEtat() << "\n";
}