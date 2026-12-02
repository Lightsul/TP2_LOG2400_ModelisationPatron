#include "composants/DistributeurEauCompact.h"

#include "util/Format.h"

namespace {

constexpr double FACTEUR_PERTES = 1.2;

}

double DistributeurEauCompact::quantiteReelle(double prevue) const
{
    return util::arrondir(prevue * FACTEUR_PERTES);
}
