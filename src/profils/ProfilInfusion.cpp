#include "profils/ProfilInfusion.h"

#include <utility>

ProfilInfusion::ProfilInfusion(std::string nomThe, double quantiteThe, double volumeService,
                               double temperature, double dureeInfusion)
    : nomThe_(std::move(nomThe))
    , quantiteThe_(quantiteThe)
    , volumeService_(volumeService)
    , temperature_(temperature)
    , dureeInfusion_(dureeInfusion)
{
}

const std::string& ProfilInfusion::obtenirNomThe() const
{
    return nomThe_;
}
