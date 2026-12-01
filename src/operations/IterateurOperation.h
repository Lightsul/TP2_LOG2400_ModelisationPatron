#pragma once

class ChangementReglage;

// Parcourt les changements élémentaires d'une opération sans exposer sa structure.
class IterateurOperation {
public:
    virtual ~IterateurOperation() = default;

    virtual void premier() = 0;
    virtual void suivant() = 0;
    virtual bool testFin() const = 0;
    virtual const ChangementReglage& courant() const = 0;
};
