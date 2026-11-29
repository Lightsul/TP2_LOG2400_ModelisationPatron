#pragma once

class Reserve; // déclaration anticipée : Reserve.h inclut déjà ce fichier (via Sujet.h)

class ObservateurReserve {
public:
    virtual ~ObservateurReserve() = default;

    virtual void mettreAJour(const Reserve& reserve) = 0;
};
