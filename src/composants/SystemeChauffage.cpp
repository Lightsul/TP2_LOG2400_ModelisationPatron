#include "composants/SystemeChauffage.h"

#include "util/Format.h"

#include <iostream>

namespace {

constexpr double TEMPERATURE_DEPART = 20.0; // chaque chauffage part d'une eau à 20 °C

}

void SystemeChauffage::chauffer(double temperature, const std::string& libelle) const
{
    const double duree = (temperature - TEMPERATURE_DEPART) / vitesse();
    std::cout << libelle << " à " << util::formater(temperature) << " °C : "
              << util::formater(duree) << " secondes simulées.\n";
}
