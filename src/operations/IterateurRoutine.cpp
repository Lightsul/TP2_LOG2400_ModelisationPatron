#include "operations/IterateurRoutine.h"

#include "operations/Operation.h"

IterateurRoutine::IterateurRoutine(const Operation& racine)
{
    racine.listerElementaires(elementaires_);
}

void IterateurRoutine::premier()
{
    position_ = 0;
}

void IterateurRoutine::suivant()
{
    ++position_;
}

bool IterateurRoutine::testFin() const
{
    return position_ >= elementaires_.size();
}

const ChangementReglage& IterateurRoutine::courant() const
{
    return *elementaires_[position_];
}
