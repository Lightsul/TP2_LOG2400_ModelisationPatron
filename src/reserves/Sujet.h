#pragma once

#include "reserves/ObservateurReserve.h"

#include <vector>

class Sujet {
    public:
    virtual ~Sujet() = default;

    void attacher(ObservateurReserve& observateur);
    void detacher(ObservateurReserve& observateur);

    protected:
    virtual void notifier() = 0;

    std::vector<ObservateurReserve*> observateurs_;
};
