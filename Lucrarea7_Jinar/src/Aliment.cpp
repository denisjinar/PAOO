#include "Aliment.h"

namespace Magazin {

Aliment::Aliment(std::string nume, double pret)
    : Produs(std::move(nume), pret) {
}

void Aliment::afisare() const {
    std::cout << "Aliment: " << nume
              << ", pret: " << calculeazaPret() << " lei\n";
}

double Aliment::calculeazaPret() const {
    return pret;
}

}