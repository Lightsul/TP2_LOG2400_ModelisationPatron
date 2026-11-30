#include "composants/DistributeurTheCompact.h"

#include "util/Format.h"

namespace {

constexpr double FACTEUR_PERTES = 1.1; // 10 % de feuilles en plus à cause des pertes

}

double DistributeurTheCompact::quantiteReelle(double prevue) const
{
    return util::arrondir(prevue * FACTEUR_PERTES);
}
