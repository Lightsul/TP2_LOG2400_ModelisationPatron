#include "composants/FabriqueCompacte.h"

#include "composants/ChauffageCompact.h"
#include "composants/DistributeurEauCompact.h"
#include "composants/DistributeurTheCompact.h"

std::unique_ptr<SystemeChauffage> FabriqueCompacte::creerChauffage() const
{
    return std::make_unique<ChauffageCompact>();
}

std::unique_ptr<DistributeurEau> FabriqueCompacte::creerDistributeurEau(Reserve& reserve) const
{
    return std::make_unique<DistributeurEauCompact>(reserve);
}

std::unique_ptr<DistributeurThe> FabriqueCompacte::creerDistributeurThe(GestionnaireReserves& reserves) const
{
    return std::make_unique<DistributeurTheCompact>(reserves);
}

std::string FabriqueCompacte::nomModele() const
{
    return "Compact";
}
