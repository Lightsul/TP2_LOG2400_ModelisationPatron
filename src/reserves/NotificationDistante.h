#pragma once

#include "reserves/ObservateurReserve.h"

class NotificationDistante : public ObservateurReserve {
    public:
    void mettreAJour(const Reserve& reserve) override;
};
