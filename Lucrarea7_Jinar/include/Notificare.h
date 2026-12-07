#pragma once
#include <string>

namespace Notificari {

class Notificare {
public:
    virtual void trimite(std::string mesaj) = 0;
    virtual ~Notificare() = default;
};

class Email : public Notificare {
public:
    void trimite(std::string mesaj) override;
};

class SMS : public Notificare {
public:
    void trimite(std::string mesaj) override;
};

}