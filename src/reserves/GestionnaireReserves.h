#pragma once

#include "reserves/ObservateurReserve.h"
#include "reserves/Reserve.h"

#include <memory>
#include <string>
#include <vector>

class GestionnaireReserves {
public:
    GestionnaireReserves();

    Reserve& obtenirEau();
    Reserve& obtenirThe(const std::string& identifiant);

    void afficher() const;

    bool verifier(const std::string& identifiantThe, double eauRequise, double theRequis) const;

    void abonner(ObservateurReserve& observateur);
    void desabonner(ObservateurReserve& observateur);

private:
    const Reserve& trouver(const std::string& identifiant) const;

    std::vector<std::unique_ptr<Reserve>> reserves_;
};
