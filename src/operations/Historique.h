#pragma once

#include "operations/Operation.h"

#include <memory>
#include <vector>

class Historique {
public:
    void executer(std::unique_ptr<Operation> operation);
    void annuler();
    void retablir();

private:
    std::vector<std::unique_ptr<Operation>> faites_;
    std::vector<std::unique_ptr<Operation>> annulees_;
};
