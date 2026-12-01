#pragma once

#include "operations/IterateurOperation.h"
#include "operations/Operation.h"

#include <memory>
#include <string>
#include <vector>

// Regroupe des changements élémentaires et d'autres routines (Composite).
class Routine : public Operation {
public:
    explicit Routine(std::string nom);

    void ajouter(std::unique_ptr<Operation> operation);
    void executer() override;
    void annuler() override;
    void retablir() override;
    std::unique_ptr<Operation> cloner() const override;
    void listerElementaires(std::vector<const ChangementReglage*>& liste) const override;
    std::unique_ptr<IterateurOperation> creerIterateur() const;

private:
    std::string nom_;
    std::vector<std::unique_ptr<Operation>> operations_;
};
