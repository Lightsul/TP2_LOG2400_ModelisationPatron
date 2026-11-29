#pragma once

#include "reserves/Sujet.h"

#include <string>

class Reserve : public Sujet {
public:
    Reserve(std::string identifiant, std::string nom, std::string complement,
            std::string unite, double quantite, double seuil);

    bool estFaible() const;
    void ajouter(double quantite);
    void retirer(double quantite);   
    std::string decrireEtat() const;
    const std::string& identifiant() const;
    const std::string& nom() const;
    const std::string& complement() const;
    const std::string& unite() const;
    double quantite() const;

protected:
        void avertir() override;
private:

    void changerQuantite(double nouvelleQuantite);
    std::string identifiant_;
    std::string nom_;
    std::string complement_;
    std::string unite_;
    double quantite_;
    double seuil_;
};
