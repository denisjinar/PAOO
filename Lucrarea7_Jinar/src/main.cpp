#include <iostream>
#include <memory>
#include <vector>
#include <utility>

#include "Produs.h"
#include "Electronice.h"
#include "Aliment.h"
#include "Notificare.h"

using namespace Magazin;
using namespace Notificari;

int main() {

    std::cout << "    MINI SHOP    \n\n";

    // Crearea produselor
    Electronice laptop("Laptop", 3000);
    Aliment paine("Paine", 5);

    // Polimorfism
    std::vector<std::unique_ptr<Produs>> produse;

    produse.push_back(std::make_unique<Electronice>("Telefon", 2000));
    produse.push_back(std::make_unique<Aliment>("Lapte", 8));

    std::cout << "Produse disponibile:\n";

    for (const auto& produs : produse) {
        produs->afisare();
    }

    // Copy assignment
    Electronice laptop2("Alt laptop", 1000);
    laptop2 = laptop;

    std::cout << "\nDupa copy assignment:\n";
    laptop2.afisare();

    // Move assignment
    Electronice laptop3("Laptop temporar", 500);
    laptop3 = std::move(laptop2);

    std::cout << "\nDupa move assignment:\n";
    laptop3.afisare();

    // Operator +
    std::cout << "\nSuma preturilor initiale: "
              << laptop + paine << " lei\n";

    // Operator ==
    if (laptop == laptop3) {
        std::cout << "Produsele sunt identice.\n";
    } else {
        std::cout << "Produsele nu sunt identice.\n";
    }

    std::cout << "\nProdus: " << paine << "\n";

    Email email;
    SMS sms;

    std::cout << "\nNotificari:\n";

    email.trimite("Comanda a fost confirmata!");
    sms.trimite("Comanda a fost expediata!");

    return 0;
}