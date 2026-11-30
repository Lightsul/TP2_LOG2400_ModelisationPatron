#pragma once

#include "profils/ProfilInfusion.h"

#include <string>

class ProfilInfusionRincage : public ProfilInfusion {
public:
    ProfilInfusionRincage(std::string nomThe, double quantiteThe, double volumeService,
                          double temperature, double dureeInfusion, double volumeRincage);

    Besoins calculerBesoins(const DistributeurEau& distEau,
                            const DistributeurThe& distThe) const override;
    void preparer(const SystemeChauffage& chauffage, DistributeurEau& distEau,
                  DistributeurThe& distThe, const ChambreInfusion& chambre) const override;

private:
    double volumeRincage_;
};
