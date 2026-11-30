#pragma once

#include "composants/SystemeChauffage.h"

class ChauffageCompact : public SystemeChauffage {
protected:
    double vitesse() const override;
};
