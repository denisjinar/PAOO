#include "Notificare.h"
#include <iostream>

namespace Notificari {

void Email::trimite(std::string mesaj) {
    std::cout << "Email trimis: " << mesaj << "\n";
}

void SMS::trimite(std::string mesaj) {
    std::cout << "SMS trimis: " << mesaj << "\n";
}

}