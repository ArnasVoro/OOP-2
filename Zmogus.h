#pragma once

#include <iosfwd>
#include <string>
#include <utility>

// Abstrakti bazine klase, apibudinanti bendra zmogaus informacija.
class Zmogus
{
public:
    Zmogus() = default;
    Zmogus(std::string vardas, std::string pavarde);

    Zmogus(const Zmogus& kitas) = default;
    Zmogus& operator=(const Zmogus& kitas) = default;
    Zmogus(Zmogus&& kitas) noexcept = default;
    Zmogus& operator=(Zmogus&& kitas) noexcept = default;

    virtual ~Zmogus() = default;

    const std::string& vardas() const noexcept;
    const std::string& pavarde() const noexcept;

    // Grynoji virtuali funkcija padaro klase abstrakcia.
    virtual void spausdinti(std::ostream& out) const = 0;

private:
    std::string vardas_;
    std::string pavarde_;
};
