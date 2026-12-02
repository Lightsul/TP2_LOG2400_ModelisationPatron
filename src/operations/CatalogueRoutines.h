#pragma once

#include "machine/Reglages.h"
#include "operations/Routine.h"

#include <map>
#include <memory>
#include <string>

class CatalogueRoutines {
public:
    explicit CatalogueRoutines(Reglages& reglages);

    const Routine* trouver(const std::string& nom) const;

private:
    std::map<std::string, std::unique_ptr<Routine>> routines_;
};
