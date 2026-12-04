#pragma once

#include "Zmogus.h"

#include <iosfwd>
#include <string>
#include <vector>
#include <list>

// Studentas yra isvestine klase is abstrakcios bazines klases Zmogus.
class Studentas : public Zmogus
{
public:
    Studentas() noexcept;

    Studentas(std::string vardas, std::string pavarde,
        std::vector<int> namuDarbai, int egzaminas);

    // Rule of Three
    Studentas(const Studentas& kitas);
    Studentas& operator=(const Studentas& kitas);
    ~Studentas() override;

    // Papildomai realizuoti perkėlimo metodai.
    Studentas(Studentas&& kitas) noexcept;
    Studentas& operator=(Studentas&& kitas) noexcept;

    const std::vector<int>& namuDarbai() const noexcept;
    int egzaminoPazymys() const noexcept;
    double galutinisVidurkis() const noexcept;
    double galutineMediana() const noexcept;

    static double skaiciuotiVidurki(
        const std::vector<int>& pazymiai);

    static double skaiciuotiMediana(
        const std::vector<int>& pazymiai);

    // Studentas realizuoja abstrakcios klases grynaja virtualia funkcija.
    void spausdinti(std::ostream& out) const override;

private:
    std::vector<int> namuDarbai_;
    int egzaminas_;
    double galutinisVid_;
    double galutinisMed_;

    void apskaiciuotiGalutinius();
};

// Ivesties formatas: vardas pavarde ND_kiekis ND1 ... NDn egzaminas
std::istream& operator>>(std::istream& in, Studentas& studentas);
std::ostream& operator<<(std::ostream& out, const Studentas& studentas);

bool rikiuotiPagalVarda(
    const Studentas& a,
    const Studentas& b);

void nuskaitytiIsFailo(
    const std::string& failas,
    std::vector<Studentas>& grupe);

void nuskaitytiIsFailo(
    const std::string& failas,
    std::list<Studentas>& grupe);

void issaugotiIFaila(
    const std::string& failas,
    const std::vector<Studentas>& grupe);

void issaugotiIFaila(
    const std::string& failas,
    const std::list<Studentas>& grupe);
