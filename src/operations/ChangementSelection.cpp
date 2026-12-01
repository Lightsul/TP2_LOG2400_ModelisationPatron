#include "operations/ChangementSelection.h"

#include <iostream>
#include <utility>

ChangementSelection::ChangementSelection(Reglages& reglages, std::string the)
    : ChangementReglage(reglages)
    , nouveauThe_(std::move(the))
{
}

void ChangementSelection::executer()
{
    ancienThe_ = reglages_.obtenirThe();
    reglages_.definirThe(nouveauThe_);
    std::cout << "Thé sélectionné : " << nouveauThe_ << ".\n";
}

void ChangementSelection::annuler()
{
    reglages_.definirThe(ancienThe_);
}

void ChangementSelection::retablir()
{
    reglages_.definirThe(nouveauThe_);
}

std::unique_ptr<Operation> ChangementSelection::cloner() const
{
    return std::make_unique<ChangementSelection>(*this);
}

std::string ChangementSelection::decrire() const
{
    return "Sélectionner le thé " + nouveauThe_ + ".";
}
