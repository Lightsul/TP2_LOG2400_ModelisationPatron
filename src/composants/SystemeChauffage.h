#pragma once

#include <string>

class SystemeChauffage {
public:
    virtual ~SystemeChauffage() = default;

    void chauffer(double temperature, const std::string& libelle) const;

protected:
    virtual double vitesse() const = 0; // en °C par seconde
};
