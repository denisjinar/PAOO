#include "Electronice.h"

namespace Magazin {

Electronice::Electronice(std::string nume, double pret)
    : Produs(std::move(nume), pret) {
}

void Electronice::afisare() const {
    std::cout << "Produs electronic: " << nume
              << ", pret: " << calculeazaPret() << " lei\n";
}

double Electronice::calculeazaPret() const {
    return pret * 1.19;
}

}