#pragma once

#include <string>

class Reglages {
public:
    void definirThe(const std::string& nomThe);
    const std::string& obtenirThe() const;

private:
    std::string the_; // vide tant qu'aucun thé n'est sélectionné
};
