#pragma once
#include "Produs.h"

namespace Magazin {

class Electronice : public Produs {
public:
    Electronice(std::string nume, double pret);

    void afisare() const override;
    double calculeazaPret() const override;
};

}