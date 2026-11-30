#pragma once

#include "reserves/GestionnaireReserves.h"

#include <string>

class DistributeurThe {
public:
    explicit DistributeurThe(GestionnaireReserves& reserves);
    virtual ~DistributeurThe() = default;

    void doser(const std::string& nomThe, double prevue);
    virtual double quantiteReelle(double prevue) const = 0;

private:
    GestionnaireReserves& reserves_;
};
