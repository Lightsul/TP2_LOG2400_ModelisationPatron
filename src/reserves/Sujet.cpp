#include "reserves/Sujet.h"

#include <algorithm>

void Sujet::attacher(ObservateurReserve& observateur)
{
    if (std::find(observateurs_.begin(), observateurs_.end(), &observateur) == observateurs_.end())
        observateurs_.push_back(&observateur);
}

void Sujet::detacher(ObservateurReserve& observateur)
{
    observateurs_.erase(std::remove(observateurs_.begin(), observateurs_.end(), &observateur), observateurs_.end());
}