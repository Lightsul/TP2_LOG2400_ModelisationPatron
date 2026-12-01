#pragma once

#include "machine/Reglages.h"
#include "operations/Operation.h"

#include <string>

class ChangementReglage : public Operation {
public:
    explicit ChangementReglage(Reglages& reglages);
    virtual std::string decrire() const = 0;

protected:
    Reglages& reglages_;
};
