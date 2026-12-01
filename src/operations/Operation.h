#pragma once

#include <memory>

class Operation {
public:
    virtual ~Operation() = default;
    virtual void executer() = 0;
    virtual void annuler() = 0;
    virtual void retablir() = 0;
    virtual std::unique_ptr<Operation> cloner() const = 0;
};
