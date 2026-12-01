#pragma once

#include <string>

namespace console {

enum class TypeInstruction {
    Vide, Selection, Infuser, Reserves, RemplirEau, RemplirThe,
    Notifications, Portions, Configuration, Routine, Apercu, Annuler, Retablir,
    Aide, Quitter, Invalide
};

struct Instruction {
    TypeInstruction type = TypeInstruction::Vide;
    std::string the;
    double quantite = 0.0;
    bool notificationsActives = false;
    int portions = 0;
    std::string nom;
    std::string erreur;
};

Instruction analyser(const std::string& ligne);
void afficherAide();

}
