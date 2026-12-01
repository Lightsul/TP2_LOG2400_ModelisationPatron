#include "operations/CatalogueRoutines.h"

#include "operations/ChangementPortions.h"
#include "operations/ChangementSelection.h"

CatalogueRoutines::CatalogueRoutines(Reglages& reglages)
{
    auto solo = std::make_unique<Routine>("solo");
    solo->ajouter(std::make_unique<ChangementSelection>(reglages, "vert"));
    solo->ajouter(std::make_unique<ChangementPortions>(reglages, 1));

    auto duo = std::make_unique<Routine>("duo");
    duo->ajouter(std::make_unique<ChangementSelection>(reglages, "noir"));
    duo->ajouter(std::make_unique<ChangementPortions>(reglages, 2));

    auto matin = std::make_unique<Routine>("matin");
    matin->ajouter(duo->cloner()); // la sous-routine duo, pas une copie de ses commandes
    matin->ajouter(std::make_unique<ChangementSelection>(reglages, "oolong"));

    routines_["solo"] = std::move(solo);
    routines_["duo"] = std::move(duo);
    routines_["matin"] = std::move(matin);
}

const Routine* CatalogueRoutines::trouver(const std::string& nom) const
{
    const auto trouve = routines_.find(nom);
    return trouve == routines_.end() ? nullptr : trouve->second.get();
}
