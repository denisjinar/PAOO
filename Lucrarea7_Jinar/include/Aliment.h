#pragma once
#include "Produs.h"

namespace Magazin {

class Aliment : public Produs {
public:
    Aliment(std::string nume, double pret);

    void afisare() const override;
    double calculeazaPret() const override;
};

}