#include "util/Format.h"

#include <cmath>
#include <iomanip>
#include <locale>
#include <sstream>

namespace util {

double arrondir(double valeur)
{
    constexpr double precision = 1e6;
    return std::round(valeur * precision) / precision;
}

} // namespace util
