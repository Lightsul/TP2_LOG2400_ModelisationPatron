#pragma once

#include "composants/DistributeurEau.h"
#include "composants/DistributeurThe.h"
#include "composants/SystemeChauffage.h"
#include "reserves/GestionnaireReserves.h"

#include <memory>
#include <string>

class FabriqueComposants {
public:
    virtual ~FabriqueComposants() = default;

    virtual std::unique_ptr<SystemeChauffage> creerChauffage() const = 0;
    virtual std::unique_ptr<DistributeurEau> creerDistributeurEau(Reserve& reserve) const = 0;
    virtual std::unique_ptr<DistributeurThe> creerDistributeurThe(GestionnaireReserves& reserves) const = 0;
    virtual std::string nomModele() const = 0;
};
