#pragma once

#include "composants/DistributeurEau.h"

class DistributeurEauPro : public DistributeurEau {
public:
    using DistributeurEau::DistributeurEau;

    double quantiteReelle(double prevue) const override;
};
