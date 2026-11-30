#include "composants/FabriquePro.h"

#include "composants/ChauffagePro.h"
#include "composants/DistributeurEauPro.h"
#include "composants/DistributeurThePro.h"

std::unique_ptr<SystemeChauffage> FabriquePro::creerChauffage() const
{
    return std::make_unique<ChauffagePro>();
}

std::unique_ptr<DistributeurEau> FabriquePro::creerDistributeurEau(Reserve& reserve) const
{
    return std::make_unique<DistributeurEauPro>(reserve);
}

std::unique_ptr<DistributeurThe> FabriquePro::creerDistributeurThe(GestionnaireReserves& reserves) const
{
    return std::make_unique<DistributeurThePro>(reserves);
}

std::string FabriquePro::nomModele() const
{
    return "Pro";
}
