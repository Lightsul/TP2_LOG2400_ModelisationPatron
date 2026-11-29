#pragma once

#include "reserves/ObservateurReserve.h"

class AlerteEcran : public ObservateurReserve {
    public:
    void mettreAJour(const Reserve& reserve) override;
};
