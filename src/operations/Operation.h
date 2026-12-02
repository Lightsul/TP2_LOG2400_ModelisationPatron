#pragma once

#include <memory>
#include <vector>

class ChangementReglage;

class Operation {
public:
    virtual ~Operation() = default;
    virtual void executer() = 0;
    virtual void annuler() = 0;
    virtual void retablir() = 0;
    virtual std::unique_ptr<Operation> cloner() const = 0;
    virtual void listerElementaires(std::vector<const ChangementReglage*>& liste) const = 0;
};
