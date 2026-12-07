#include "Produs.h"

namespace Magazin {

Produs::Produs(std::string nume, double pret)
    : nume(std::move(nume)), pret(pret) {
}

Produs& Produs::operator=(const Produs& other) {
    if (this != &other) {
        nume = other.nume;
        pret = other.pret;
    }
    return *this;
}

Produs& Produs::operator=(Produs&& other) noexcept {
    if (this != &other) {
        nume = std::move(other.nume);
        pret = other.pret;
    }
    return *this;
}

double Produs::operator+(const Produs& other) const {
    return pret + other.pret;
}

bool Produs::operator==(const Produs& other) const {
    return nume == other.nume && pret == other.pret;
}

std::ostream& operator<<(std::ostream& out, const Produs& p) {
    out << p.nume << " - " << p.pret << " lei";
    return out;
}

}