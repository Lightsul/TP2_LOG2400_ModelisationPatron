#include "reserves/NotificationDistante.h"

#include "reserves/Reserve.h"

#include <iostream>

void NotificationDistante::mettreAJour(const Reserve& reserve)
{
    std::cout << "[Notification distante] " << reserve.decrireEtat() << "\n";
}