#pragma once

#include "composants/DistributeurEau.h"

class DistributeurEauCompact : public DistributeurEau {
public:
    using DistributeurEau::DistributeurEau;

    double quantiteReelle(double prevue) const override;
};
