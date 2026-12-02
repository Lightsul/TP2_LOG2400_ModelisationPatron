#pragma once

#include "operations/IterateurOperation.h"

#include <cstddef>
#include <vector>

class Operation;

class IterateurRoutine : public IterateurOperation {
public:
    explicit IterateurRoutine(const Operation& racine);

    void premier() override;
    void suivant() override;
    bool testFin() const override;
    const ChangementReglage& courant() const override;

private:
    std::vector<const ChangementReglage*> elementaires_;
    std::size_t position_ = 0;
};
