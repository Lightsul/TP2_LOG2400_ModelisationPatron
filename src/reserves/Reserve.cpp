#include "reserves/Reserve.h"

#include "util/Format.h"

#include <utility>

Reserve::Reserve(std::string identifiant, std::string nom, std::string complement,
                 std::string unite, double quantite, double seuil)
    : identifiant_(std::move(identifiant))
    , nom_(std::move(nom))
    , complement_(std::move(complement))
    , unite_(std::move(unite))
    , quantite_(quantite)
    , seuil_(seuil)
{
}

bool Reserve::estFaible() const 
{
    return quantite_ < seuil_;
}

void Reserve::changerQuantite(double nouvelleQuantite)
{
    bool etaitFaible = estFaible();
    quantite_ = util::arrondir(nouvelleQuantite);
    if (etaitFaible != estFaible()) 
    {
        notifier();
    }
}

void Reserve::ajouter(double quantite) { changerQuantite(quantite_ + quantite);}
void Reserve::retirer(double quantite) { changerQuantite(quantite_ - quantite);}

void Reserve::notifier()
{
    for (ObservateurReserve* o : observateurs_)
        o-> mettreAJour(*this);
}

std::string Reserve::decrireEtat() const
{
    std::string etat = estFaible() ? "faible" : "de nouveau suffisante";
    return "Réserve " + complement_ + " " + etat + " : "
         + util::formater(quantite_) + " " + unite_ + ".";
} 

const std::string& Reserve::obtenirIdentifiant() const { return identifiant_; }
const std::string& Reserve::obtenirNom() const         { return nom_; }
const std::string& Reserve::obtenirComplement() const  { return complement_; }
const std::string& Reserve::obtenirUnite() const       { return unite_; }
double Reserve::obtenirQuantite() const                { return quantite_; }
    