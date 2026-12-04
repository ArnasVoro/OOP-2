#include "Studentas.h"
#include "Failai.h"
#include "Testavimas.h"

#include <iostream>
#include <limits>
#include <list>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

namespace
{
    template <typename Container>
    void iprastasRezymas(Container& studentai)
    {
        std::cout << "\n1 - Nuskaityti is kursiokai.txt\n"
            << "2 - Ivesti studentus rankiniu budu\nPasirinkite: ";

        int budas;

        if (!(std::cin >> budas))
            throw std::runtime_error("Neteisinga ivestis.");

        if (budas == 1)
        {
            nuskaitytiIsFailo("kursiokai.txt", studentai);
        }
        else if (budas == 2)
        {
            int n;

            std::cout << "Studentu skaicius: ";

            if (!(std::cin >> n) || n <= 0)
            {
                std::cout << "Neteisingas studentu skaicius.\n";
                return;
            }

            for (int i = 0; i < n; ++i)
            {
                Studentas s;

                std::cout
                    << "\nStudento " << i + 1 << " duomenys.\n"
                    << "Formatas: vardas pavarde ND_kiekis ND1 ... NDn egzaminas\n"
                    << "Pavyzdys: Jonas Jonaitis 3 8 9 10 7\n"
                    << "Iveskite: ";

                if (!(std::cin >> s))
                    throw std::runtime_error(
                        "Neteisingi studento duomenys. Patikrinkite pazymius ir formata.");

                studentai.push_back(std::move(s));
            }
        }
        else
        {
            std::cout << "Tokio pasirinkimo nera.\n";
            return;
        }

        if (studentai.empty())
        {
            std::cout << "Studentu sarasas tuscias.\n";
            return;
        }

        int kriterijus;

        std::cout << "\nSkirstyti pagal:\n"
            << "1 - Galutini vidurki\n"
            << "2 - Galutine mediana\nPasirinkite: ";

        if (!(std::cin >> kriterijus) ||
            (kriterijus != 1 && kriterijus != 2))
        {
            std::cout << "Tokio pasirinkimo nera.\n";
            return;
        }

        int strategija;

        std::cout << "\nPasirinkite skirstymo strategija:\n"
            << "1 - Kopijuoti i du naujus konteinerius\n"
            << "2 - Kopijuoti vargsiukus ir pasalinti is pradinio\n"
            << "3 - Optimizuotas skirstymas\nPasirinkite: ";

        if (!(std::cin >> strategija) ||
            strategija < 1 || strategija > 3)
        {
            std::cout << "Tokio pasirinkimo nera.\n";
            return;
        }

        Container vargsiukai, kietiakiai;

        skirstytiIGrupes(
            studentai,
            vargsiukai,
            kietiakiai,
            kriterijus,
            strategija);

        if (strategija != 1)
            kietiakiai = studentai;

        issaugotiIFaila("vargsiukai.txt", vargsiukai);
        issaugotiIFaila("kietiakiai.txt", kietiakiai);

        std::cout << "\nStudentai suskirstyti.\n"
            << "Vargsiukai: " << vargsiukai.size()
            << "\nKietiakai: " << kietiakiai.size()
            << "\nRezultatai issaugoti vargsiukai.txt ir kietiakiai.txt\n";
    }
}

int main()
{
    std::cout << "========== STUDENTU PROGRAMA v1.2 ==========\n\n"
        << "1 - Iprastas rezimas\n"
        << "2 - Testavimo rezimas\n"
        << "3 - Rule of Three ir I/O operatoriu demonstravimas\n"
        << "Pasirinkite rezima: ";

    int rezimas;

    if (!(std::cin >> rezimas))
    {
        std::cout << "Neteisinga ivestis.\n";
        return 1;
    }

    try
    {
        if (rezimas == 1)
        {
            int konteineris;

            std::cout << "\nPasirinkite konteineri:\n"
                << "1 - vector\n"
                << "2 - list\nPasirinkite: ";

            if (!(std::cin >> konteineris))
                throw std::runtime_error("Neteisinga ivestis.");

            if (konteineris == 1)
            {
                std::vector<Studentas> studentai;
                iprastasRezymas(studentai);
            }
            else if (konteineris == 2)
            {
                std::list<Studentas> studentai;
                iprastasRezymas(studentai);
            }
            else
                std::cout << "Tokio pasirinkimo nera.\n";
        }
        else if (rezimas == 2)
        {
            int kartai;

            std::cout << "\nKiek kartu kartoti kiekviena testa? ";

            if (!(std::cin >> kartai) || kartai <= 0)
            {
                std::cout << "Testu skaicius turi buti teigiamas.\n";
                return 1;
            }

            testuotiKeliskart(kartai);
        }
        else if (rezimas == 3)
        {
            demonstruotiRuleOfThree();
        }
        else
            std::cout << "Tokio pasirinkimo nera.\n";
    }
    catch (const std::exception& e)
    {
        std::cerr << "\nKLAIDA: " << e.what() << '\n';
        return 1;
    }

    return 0;
}
