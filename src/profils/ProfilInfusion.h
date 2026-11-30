#pragma once

#include "composants/ChambreInfusion.h"
#include "composants/DistributeurEau.h"
#include "composants/DistributeurThe.h"
#include "composants/SystemeChauffage.h"
#include "profils/Besoins.h"

#include <string>

class ProfilInfusion {
public:
    ProfilInfusion(std::string nomThe, double quantiteThe, double volumeService,
                   double temperature, double dureeInfusion);
    virtual ~ProfilInfusion() = default;

    const std::string& obtenirNomThe() const;

    // Quantités réellement consommées, pertes du modèle comprises.
    virtual Besoins calculerBesoins(const DistributeurEau& distEau,
                                    const DistributeurThe& distThe) const = 0;
    virtual void preparer(const SystemeChauffage& chauffage, DistributeurEau& distEau,
                          DistributeurThe& distThe, const ChambreInfusion& chambre) const = 0;

protected:
    std::string nomThe_;
    double quantiteThe_;
    double volumeService_;
    double temperature_;
    double dureeInfusion_;
};
