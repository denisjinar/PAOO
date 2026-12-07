#pragma once
#include <iostream>
#include <string>
#include <utility>

namespace Magazin {

class Produs {
protected:
    std::string nume;
    double pret;

public:
    Produs(std::string nume, double pret);

    virtual ~Produs() = default;

    Produs& operator=(const Produs& other);

    Produs& operator=(Produs&& other) noexcept;

    double operator+(const Produs& other) const;

    bool operator==(const Produs& other) const;

    virtual void afisare() const = 0;
    virtual double calculeazaPret() const = 0;

    friend std::ostream& operator<<(std::ostream& out,
                                    const Produs& p);
};

}