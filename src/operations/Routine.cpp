#include "operations/Routine.h"

#include "operations/IterateurRoutine.h"

#include <utility>

Routine::Routine(std::string nom)
    : nom_(std::move(nom))
{
}

void Routine::ajouter(std::unique_ptr<Operation> operation)
{
    operations_.push_back(std::move(operation));
}

void Routine::executer()
{
    for (const auto& operation : operations_) {
        operation->executer();
    }
}

void Routine::annuler()
{
    for (auto it = operations_.rbegin(); it != operations_.rend(); ++it) {
        (*it)->annuler();
    }
}

void Routine::retablir()
{
    for (const auto& operation : operations_) {
        operation->retablir();
    }
}

std::unique_ptr<Operation> Routine::cloner() const
{
    auto copie = std::make_unique<Routine>(nom_);
    for (const auto& operation : operations_) {
        copie->ajouter(operation->cloner());
    }
    return copie;
}

void Routine::listerElementaires(std::vector<const ChangementReglage*>& liste) const
{
    for (const auto& operation : operations_) {
        operation->listerElementaires(liste);
    }
}

std::unique_ptr<IterateurOperation> Routine::creerIterateur() const
{
    return std::make_unique<IterateurRoutine>(*this);
}
