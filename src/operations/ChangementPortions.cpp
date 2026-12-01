#include "operations/ChangementPortions.h"

#include <iostream>

ChangementPortions::ChangementPortions(Reglages& reglages, int portions)
    : ChangementReglage(reglages)
    , nouvellesPortions_(portions)
{
}

void ChangementPortions::executer()
{
    anciennesPortions_ = reglages_.obtenirPortions();
    reglages_.definirPortions(nouvellesPortions_);
    std::cout << "Nombre de portions : " << nouvellesPortions_ << ".\n";
}

void ChangementPortions::annuler()
{
    reglages_.definirPortions(anciennesPortions_);
}

void ChangementPortions::retablir()
{
    reglages_.definirPortions(nouvellesPortions_);
}

std::unique_ptr<Operation> ChangementPortions::cloner() const
{
    return std::make_unique<ChangementPortions>(*this);
}

std::string ChangementPortions::decrire() const
{
    return "Régler le nombre de portions à " + std::to_string(nouvellesPortions_) + ".";
}
