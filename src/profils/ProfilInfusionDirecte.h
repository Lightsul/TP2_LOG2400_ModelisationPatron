#pragma once

#include "profils/ProfilInfusion.h"

class ProfilInfusionDirecte : public ProfilInfusion {
public:
    using ProfilInfusion::ProfilInfusion;

    Besoins calculerBesoins(const DistributeurEau& distEau,
                            const DistributeurThe& distThe) const override;
    void preparer(const SystemeChauffage& chauffage, DistributeurEau& distEau,
                  DistributeurThe& distThe, const ChambreInfusion& chambre) const override;
};
