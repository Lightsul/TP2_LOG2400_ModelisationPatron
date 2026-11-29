#include "machine/MachinePolyInfusion.h"

#include "operations/ChangementPortions.h"
#include "operations/ChangementSelection.h"
#include "operations/IterateurRoutine.h"
#include "profils/Besoins.h"
#include "profils/ProfilInfusionDirecte.h"
#include "profils/ProfilInfusionRincage.h"
#include "util/Format.h"

#include <iostream>

MachinePolyInfusion::MachinePolyInfusion(const FabriqueComposants& fabrique)
{
    (void)fabrique;
    reserves_.abonner(alerteEcran_);
    reserves_.abonner(notificationDistante_);
}

void MachinePolyInfusion::afficherReserves() const
{
    reserves_.afficher();
}

void MachinePolyInfusion::remplirThe(const std::string& the, double quantite)
{
    remplir(reserves_.the(the), quantite);
}

void MachinePolyInfusion::remplirEau(double quantite)
{
    remplir(reserves_.eau(), quantite);
}

void MachinePolyInfusion::remplir(Reserve& reserve, double quantite)
{
    std::cout << "Ajout " << reserve.complement() << " : " << util::formater(quantite) << " "
              << reserve.unite() << ".\n";
    reserve.ajouter(quantite);
}

void MachinePolyInfusion::activerNotifications(bool actives)
{
    if (actives) {
        reserves_.abonner(notificationDistante_);
        std::cout << "Notifications à distance activées.\n";
    } else {
        reserves_.desabonner(notificationDistante_);
        std::cout << "Notifications à distance désactivées.\n";
    }
}