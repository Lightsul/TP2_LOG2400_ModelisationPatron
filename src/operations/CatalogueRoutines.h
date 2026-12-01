#pragma once

#include "machine/Reglages.h"
#include "operations/Routine.h"

#include <map>
#include <memory>
#include <string>

// Routines prédéfinies, construites au lancement sans exécuter aucune de leurs opérations.
class CatalogueRoutines {
public:
    explicit CatalogueRoutines(Reglages& reglages);

    const Routine* trouver(const std::string& nom) const; // nullptr si la routine n'existe pas

private:
    std::map<std::string, std::unique_ptr<Routine>> routines_;
};
