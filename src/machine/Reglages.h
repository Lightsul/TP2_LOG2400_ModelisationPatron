#pragma once

#include <string>

class Reglages {
public:
    void definirThe(const std::string& nomThe);
    const std::string& obtenirThe() const;
    void definirPortions(int portions);
    int obtenirPortions() const;
    void afficher() const;

private:
    std::string the_;
    int portions_ = 1;
};
