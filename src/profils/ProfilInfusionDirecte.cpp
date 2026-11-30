#include "profils/ProfilInfusionDirecte.h"

Besoins ProfilInfusionDirecte::calculerBesoins(const DistributeurEau& distEau,
                                               const DistributeurThe& distThe) const
{
    return {distEau.quantiteReelle(volumeService_), distThe.quantiteReelle(quantiteThe_)};
}

void ProfilInfusionDirecte::preparer(const SystemeChauffage& chauffage, DistributeurEau& distEau,
                                     DistributeurThe& distThe, const ChambreInfusion& chambre) const
{
    chauffage.chauffer(temperature_, "Chauffage");
    distEau.distribuer(volumeService_);
    distThe.doser(nomThe_, quantiteThe_);
    chambre.infuser(dureeInfusion_);
    chambre.servir(volumeService_);
}
