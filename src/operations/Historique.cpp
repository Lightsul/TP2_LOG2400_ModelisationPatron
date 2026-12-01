#include "operations/Historique.h"

#include <iostream>
#include <utility>

void Historique::executer(std::unique_ptr<Operation> operation)
{
    operation->executer();
    faites_.push_back(std::move(operation));
    annulees_.clear();
}

void Historique::annuler()
{
    if (faites_.empty()) {
        std::cout << "Erreur : aucune opération à annuler.\n";
        return;
    }
    std::unique_ptr<Operation> operation = std::move(faites_.back());
    faites_.pop_back();
    operation->annuler();
    annulees_.push_back(std::move(operation));
    std::cout << "Opération annulée.\n";
}

void Historique::retablir()
{
    if (annulees_.empty()) {
        std::cout << "Erreur : aucune opération à rétablir.\n";
        return;
    }
    std::unique_ptr<Operation> operation = std::move(annulees_.back());
    annulees_.pop_back();
    operation->retablir();
    faites_.push_back(std::move(operation));
    std::cout << "Opération rétablie.\n";
}
