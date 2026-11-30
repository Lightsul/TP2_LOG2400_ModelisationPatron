#include "machine/Reglages.h"

void Reglages::definirThe(const std::string& nomThe)
{
    the_ = nomThe;
}

const std::string& Reglages::obtenirThe() const
{
    return the_;
}
