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
        avertir();
    }
}

void Reserve::ajouter(double quantite) { changerQuantite(quantite_ + quantite);}
void Reserve::retirer(double quantite) { changerQuantite(quantite_ - quantite);}

void Reserve::avertir()
{
    for (ObservateurReserve* o : observateurs_)
        o-> mettreAJour(*this);
}

    