#pragma once

#include "composants/ChambreInfusion.h"
#include "composants/DistributeurEau.h"
#include "composants/DistributeurThe.h"
#include "composants/FabriqueComposants.h"
#include "composants/SystemeChauffage.h"
#include "machine/Reglages.h"
#include "operations/CatalogueRoutines.h"
#include "operations/Historique.h"
#include "profils/ProfilInfusion.h"
#include "reserves/AlerteEcran.h"
#include "reserves/GestionnaireReserves.h"
#include "reserves/NotificationDistante.h"

#include <map>
#include <memory>
#include <string>

class MachinePolyInfusion {
public:
    explicit MachinePolyInfusion(const FabriqueComposants& fabrique);

    void selectionner(const std::string& nomThe);
    void infuser();
    void afficherReserves() const;
    void remplirEau(double quantite);
    void remplirThe(const std::string& the, double quantite);
    void activerNotifications(bool actives);
    void reglerPortions(int nombre);
    void annuler();
    void retablir();
    void afficherConfiguration() const;

private:
    void remplir(Reserve& reserve, double quantite);

    AlerteEcran alerteEcran_;
    NotificationDistante notificationDistante_;
    // Déclaré avant les distributeurs, ils gardent une référence vers les réserves.
    GestionnaireReserves reserves_;
    std::unique_ptr<SystemeChauffage> chauffage_;
    std::unique_ptr<DistributeurEau> distEau_;
    std::unique_ptr<DistributeurThe> distThe_;
    ChambreInfusion chambre_;
    std::map<std::string, std::unique_ptr<ProfilInfusion>> profils_;
    Reglages reglages_;
    Historique historique_;
};
