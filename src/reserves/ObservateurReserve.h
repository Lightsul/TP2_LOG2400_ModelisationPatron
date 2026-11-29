#pragma once

class Reserve;

class ObservateurReserve {
public:
    virtual ~ObservateurReserve() = default;

    virtual void mettreAJour(const Reserve& reserve) = 0;
};
