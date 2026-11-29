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

std::string formater(double valeur)
{
    std::ostringstream flux;
    flux << std::setprecision(10) << arrondir(valeur);

    std::string texte = flux.str();
    for (char& c : texte)
        if (c == '.') c = ',';                           
    return texte;
}

}
