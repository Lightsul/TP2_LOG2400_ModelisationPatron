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
};
