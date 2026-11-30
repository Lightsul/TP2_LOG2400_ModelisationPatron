#pragma once

#include "composants/SystemeChauffage.h"

class ChauffagePro : public SystemeChauffage {
protected:
    double vitesse() const override;
};
