#pragma once

#include "operations/ChangementReglage.h"

#include <string>

class ChangementSelection : public ChangementReglage {
public:
    ChangementSelection(Reglages& reglages, std::string the);

    void executer() override;
    void annuler() override;
    void retablir() override;
    std::unique_ptr<Operation> cloner() const override;
    std::string decrire() const override;

private:
    std::string nouveauThe_;
    std::string ancienThe_;
};
