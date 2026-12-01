#pragma once

#include "operations/ChangementReglage.h"

#include <string>

class ChangementPortions : public ChangementReglage {
public:
    ChangementPortions(Reglages& reglages, int portions);

    void executer() override;
    void annuler() override;
    void retablir() override;
    std::unique_ptr<Operation> cloner() const override;
    std::string decrire() const override;

private:
    int nouvellesPortions_;
    int anciennesPortions_ = 1;
};
