#pragma once

#include "composants/DistributeurThe.h"

class DistributeurThePro : public DistributeurThe {
public:
    using DistributeurThe::DistributeurThe;

    double quantiteReelle(double prevue) const override;
};
