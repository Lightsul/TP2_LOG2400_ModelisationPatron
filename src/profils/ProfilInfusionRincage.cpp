#include "profils/ProfilInfusionRincage.h"

#include <utility>

ProfilInfusionRincage::ProfilInfusionRincage(std::string nomThe, double quantiteThe,
                                             double volumeService, double temperature,
                                             double dureeInfusion, double volumeRincage)
    : ProfilInfusion(std::move(nomThe), quantiteThe, volumeService, temperature, dureeInfusion)
    , volumeRincage_(volumeRincage)
{
}

Besoins ProfilInfusionRincage::calculerBesoins(const DistributeurEau& distEau,
                                               const DistributeurThe& distThe) const
{
    return {distEau.quantiteReelle(volumeRincage_) + distEau.quantiteReelle(volumeService_),
            distThe.quantiteReelle(quantiteThe_)};
}

void ProfilInfusionRincage::preparer(const SystemeChauffage& chauffage, DistributeurEau& distEau,
                                     DistributeurThe& distThe, const ChambreInfusion& chambre) const
{
    chauffage.chauffer(temperature_, "Chauffage de l’eau de rinçage");
    distEau.distribuer(volumeRincage_);
    distThe.doser(nomThe_, quantiteThe_); // dosées une seule fois, gardées pour l'infusion
    chambre.rincer();
    chambre.evacuer();
    chauffage.chauffer(temperature_, "Chauffage de l’eau de préparation");
    distEau.distribuer(volumeService_);
    chambre.infuser(dureeInfusion_);
    chambre.servir(volumeService_);
}
