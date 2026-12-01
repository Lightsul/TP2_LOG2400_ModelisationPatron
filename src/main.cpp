#include "composants/FabriqueCompacte.h"
#include "composants/FabriquePro.h"
#include "console/Console.h"
#include "machine/MachinePolyInfusion.h"

#include <iostream>
#include <memory>
#include <string>

#ifdef _WIN32
#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif

int main(int argc, char* argv[])
{
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif

    if (argc != 2 || (std::string(argv[1]) != "compact" && std::string(argv[1]) != "pro")) {
        std::cerr << "Utilisation : PolyInfusion <compact|pro>\n";
        return 1;
    }
    const std::string modele = argv[1];

    std::unique_ptr<FabriqueComposants> fabrique;
    if (modele == "compact") {
        fabrique = std::make_unique<FabriqueCompacte>();
    } else {
        fabrique = std::make_unique<FabriquePro>();
    }
    MachinePolyInfusion machine(*fabrique);

    std::cout << "Machine PolyInfusion démarrée : modèle " << fabrique->nomModele() << ".\n";

    for (std::string ligne; std::cout << "> " << std::flush, std::getline(std::cin, ligne);) {
        const auto instruction = console::analyser(ligne);
        switch (instruction.type) {
        case console::TypeInstruction::Vide:
            break;
        case console::TypeInstruction::Aide:
            console::afficherAide();
            break;
        case console::TypeInstruction::Quitter:
            std::cout << "Arrêt de PolyInfusion.\n";
            return 0;
        case console::TypeInstruction::Invalide:
            std::cout << "Erreur : " << instruction.erreur << '\n';
            break;
        case console::TypeInstruction::Selection:
            machine.selectionner(instruction.the);
            break;
        case console::TypeInstruction::Infuser:
            machine.infuser();
            break;
        case console::TypeInstruction::Reserves:
            machine.afficherReserves();
            break;
        case console::TypeInstruction::RemplirEau:
            machine.remplirEau(instruction.quantite);
            break;
        case console::TypeInstruction::RemplirThe:
            machine.remplirThe(instruction.the, instruction.quantite);
            break;
        case console::TypeInstruction::Notifications:
            machine.activerNotifications(instruction.notificationsActives);
            break;
        case console::TypeInstruction::Portions:
            machine.reglerPortions(instruction.portions);
            break;
        case console::TypeInstruction::Configuration:
            machine.afficherConfiguration();
            break;
        case console::TypeInstruction::Annuler:
            machine.annuler();
            break;
        case console::TypeInstruction::Retablir:
            machine.retablir();
            break;
        case console::TypeInstruction::Routine:
            std::cout << "À implémenter : routine " << instruction.nom << ".\n";
            break;
        case console::TypeInstruction::Apercu:
            std::cout << "À implémenter : aperçu " << instruction.nom << ".\n";
            break;
        }
    }
    std::cout << "\nArrêt de PolyInfusion.\n";
    return 0;
}
