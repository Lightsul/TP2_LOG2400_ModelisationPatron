#include "operations/ChangementReglage.h"

ChangementReglage::ChangementReglage(Reglages& reglages)
    : reglages_(reglages)
{
}

void ChangementReglage::listerElementaires(std::vector<const ChangementReglage*>& liste) const
{
    liste.push_back(this);
}
