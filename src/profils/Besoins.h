#pragma once

struct Besoins {
    double eau = 0.0;
    double the = 0.0;

    Besoins multiplier(int portions) const;
};
