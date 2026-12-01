#include "machine/Reglages.h"

#include <iostream>

void Reglages::definirThe(const std::string& nomThe)
{
    the_ = nomThe;
}

const std::string& Reglages::obtenirThe() const
{
    return the_;
}

void Reglages::definirPortions(int portions)
{
    portions_ = portions;
}

int Reglages::obtenirPortions() const
{
    return portions_;
}

void Reglages::afficher() const
{
    std::cout << "Thé sélectionné : " << (the_.empty() ? "aucun" : the_) << ".\n"
              << "Nombre de portions : " << portions_ << ".\n";
}
