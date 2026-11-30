#pragma once

#include "reserves/Reserve.h"

class DistributeurEau {
public:
    explicit DistributeurEau(Reserve& eau);
    virtual ~DistributeurEau() = default;

    void distribuer(double prevue);
    virtual double quantiteReelle(double prevue) const = 0;

private:
    Reserve& eau_;
};
