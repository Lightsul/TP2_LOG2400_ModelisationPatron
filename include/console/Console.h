#pragma once

#include <string>

namespace console {

enum class TypeInstruction {
    Vide, Selection, Infuser, Reserves, RemplirEau, RemplirThe,
    Notifications, Aide, Quitter, Invalide
};

struct Instruction {
    TypeInstruction type = TypeInstruction::Vide;
    std::string the;
    double quantite = 0.0;
    bool notificationsActives = false;
    std::string erreur;
};

Instruction analyser(const std::string& ligne);
void afficherAide();

}
