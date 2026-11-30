#pragma once

#include "composants/DistributeurThe.h"

class DistributeurTheCompact : public DistributeurThe {
public:
    using DistributeurThe::DistributeurThe;

    double quantiteReelle(double prevue) const override;
};
