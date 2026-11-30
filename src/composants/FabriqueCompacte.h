#pragma once

#include "composants/FabriqueComposants.h"

class FabriqueCompacte : public FabriqueComposants {
public:
    std::unique_ptr<SystemeChauffage> creerChauffage() const override;
    std::unique_ptr<DistributeurEau> creerDistributeurEau(Reserve& reserve) const override;
    std::unique_ptr<DistributeurThe> creerDistributeurThe(GestionnaireReserves& reserves) const override;
    std::string nomModele() const override;
};
