#include "Studentas.h"

#include <gtest/gtest.h>
#include <sstream>
#include <stdexcept>
#include <type_traits>
#include <utility>
#include <vector>

// 1–8: konstruktoriai ir duomenys
TEST(StudentasKonstruktorius, NumatytasisSukuriaTusciaStudenta)
{
    Studentas s;
    EXPECT_TRUE(s.vardas().empty());
    EXPECT_TRUE(s.pavarde().empty());
    EXPECT_TRUE(s.namuDarbai().empty());
    EXPECT_EQ(s.egzaminoPazymys(), 0);
    EXPECT_DOUBLE_EQ(s.galutinisVidurkis(), 0.0);
    EXPECT_DOUBLE_EQ(s.galutineMediana(), 0.0);
}
TEST(StudentasKonstruktorius, NustatoVardaPavardeIrEgzamina)
{
    Studentas s("Jonas", "Jonaitis", {8, 9}, 10);
    EXPECT_EQ(s.vardas(), "Jonas"); EXPECT_EQ(s.pavarde(), "Jonaitis");
    EXPECT_EQ(s.egzaminoPazymys(), 10);
}
TEST(StudentasKonstruktorius, PriimaVienoNDPazymi)
{ Studentas s("A", "B", {7}, 8); EXPECT_EQ(s.namuDarbai().size(), 1u); }
TEST(StudentasKonstruktorius, PriimaDaugNDPazymiu)
{ Studentas s("A", "B", std::vector<int>(100, 8), 9); EXPECT_EQ(s.namuDarbai().size(), 100u); }
TEST(StudentasKonstruktorius, PriimaMinimaliusPazymius)
{ Studentas s("A", "B", {1, 1}, 1); EXPECT_EQ(s.egzaminoPazymys(), 1); }
TEST(StudentasKonstruktorius, PriimaMaksimaliusPazymius)
{ Studentas s("A", "B", {10, 10}, 10); EXPECT_EQ(s.egzaminoPazymys(), 10); }
TEST(StudentasKonstruktorius, AtmetaEgzaminoPazymiNuli)
{ EXPECT_THROW((Studentas("A", "B", {8}, 0)), std::invalid_argument); }
TEST(StudentasKonstruktorius, AtmetaEgzaminoPazymiViršDešimt)
{ EXPECT_THROW((Studentas("A", "B", {8}, 11)), std::invalid_argument); }
TEST(StudentasKonstruktorius, AtmetaNDPazymiNuli)
{ EXPECT_THROW((Studentas("A", "B", {0}, 8)), std::invalid_argument); }
TEST(StudentasKonstruktorius, AtmetaNDPazymiViršDešimt)
{ EXPECT_THROW((Studentas("A", "B", {11}, 8)), std::invalid_argument); }
TEST(StudentasKonstruktorius, AtmetaNetinkamaNDReiksmeSaraselioViduryje)
{ EXPECT_THROW((Studentas("A", "B", {8, 5, -1, 9}, 8)), std::invalid_argument); }

// 12–25: vidurkio ir medianos skaičiavimas
TEST(StudentasMatematika, VidurkisTusciamSarasuiLygusNuliui)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiVidurki({}), 0.0); }
TEST(StudentasMatematika, VidurkisVienamPazymiui)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiVidurki({7}), 7.0); }
TEST(StudentasMatematika, VidurkisTrimsPazymiams)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiVidurki({8, 9, 10}), 9.0); }
TEST(StudentasMatematika, VidurkisSuVienodaisPazymiais)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiVidurki({6, 6, 6, 6}), 6.0); }
TEST(StudentasMatematika, VidurkisSuMinimaliomisReiksmemis)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiVidurki({1, 1, 1}), 1.0); }
TEST(StudentasMatematika, VidurkisSuMaksimaliomisReiksmemis)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiVidurki({10, 10, 10}), 10.0); }
TEST(StudentasMatematika, VidurkisSuKraštinemisReiksmemis)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiVidurki({1, 10}), 5.5); }
TEST(StudentasMatematika, VidurkisNepriklausoNuoPazymiuTvarkos)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiVidurki({2, 8, 4}), Studentas::skaiciuotiVidurki({8, 4, 2})); }
TEST(StudentasMatematika, MedianaTusciamSarasuiLygusNuliui)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiMediana({}), 0.0); }
TEST(StudentasMatematika, MedianaVienamPazymiui)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiMediana({7}), 7.0); }
TEST(StudentasMatematika, MedianaNelyginiamKiekiui)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiMediana({9, 1, 5}), 5.0); }
TEST(StudentasMatematika, MedianaLyginiamKiekiui)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiMediana({10, 4, 8, 6}), 7.0); }
TEST(StudentasMatematika, MedianaKaiVidurinesReiksmesVienodos)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiMediana({5, 1, 5, 9}), 5.0); }
TEST(StudentasMatematika, MedianaNepriklausoNuoPazymiuTvarkos)
{ EXPECT_DOUBLE_EQ(Studentas::skaiciuotiMediana({10, 2, 6}), Studentas::skaiciuotiMediana({6, 10, 2})); }
TEST(StudentasMatematika, MedianaNepakeiciaPradinioVektoriaus)
{
    const std::vector<int> paz{9, 1, 5};
    (void)Studentas::skaiciuotiMediana(paz);
    EXPECT_EQ(paz, (std::vector<int>{9, 1, 5}));
}

// 26–35: galutiniai pažymiai
TEST(StudentasGalutinis, VidurkioFormule)
{ Studentas s("A", "B", {8, 10}, 9); EXPECT_DOUBLE_EQ(s.galutinisVidurkis(), 9.0); }
TEST(StudentasGalutinis, MedianosFormule)
{ Studentas s("A", "B", {8, 10}, 9); EXPECT_DOUBLE_EQ(s.galutineMediana(), 9.0); }
TEST(StudentasGalutinis, VidurkioGalutinisSuVienuND)
{ Studentas s("A", "B", {10}, 5); EXPECT_DOUBLE_EQ(s.galutinisVidurkis(), 7.0); }
TEST(StudentasGalutinis, MedianosGalutinisSuVienuND)
{ Studentas s("A", "B", {10}, 5); EXPECT_DOUBLE_EQ(s.galutineMediana(), 7.0); }
TEST(StudentasGalutinis, VidurkioGalutinisSuMinimaliuEgzaminu)
{ Studentas s("A", "B", {10}, 1); EXPECT_DOUBLE_EQ(s.galutinisVidurkis(), 4.6); }
TEST(StudentasGalutinis, VidurkioGalutinisSuMaksimaliuEgzaminu)
{ Studentas s("A", "B", {1}, 10); EXPECT_DOUBLE_EQ(s.galutinisVidurkis(), 6.4); }
TEST(StudentasGalutinis, TusciasNDDuodaEgzaminoSvori)
{ Studentas s("A", "B", {}, 10); EXPECT_DOUBLE_EQ(s.galutinisVidurkis(), 6.0); }
TEST(StudentasGalutinis, TusciasNDMedianosGalutinis)
{ Studentas s("A", "B", {}, 10); EXPECT_DOUBLE_EQ(s.galutineMediana(), 6.0); }
TEST(StudentasGalutinis, VisiMaksimalusPazymiaiDuodaDesimt)
{ Studentas s("A", "B", {10, 10, 10}, 10); EXPECT_DOUBLE_EQ(s.galutinisVidurkis(), 10.0); }
TEST(StudentasGalutinis, VisiMinimalusPazymiaiDuodaViena)
{ Studentas s("A", "B", {1, 1, 1}, 1); EXPECT_DOUBLE_EQ(s.galutinisVidurkis(), 1.0); }

// 36–47: kopijavimas ir perkėlimas
TEST(StudentasKopijavimas, KopijavimoKonstruktoriusNukopijuojaVarda)
{ Studentas a("Jonas", "Jonaitis", {7, 9}, 8); Studentas b(a); EXPECT_EQ(b.vardas(), "Jonas"); }
TEST(StudentasKopijavimas, KopijavimoKonstruktoriusNukopijuojaPavarde)
{ Studentas a("Jonas", "Jonaitis", {7, 9}, 8); Studentas b(a); EXPECT_EQ(b.pavarde(), "Jonaitis"); }
TEST(StudentasKopijavimas, KopijavimoKonstruktoriusNukopijuojaND)
{ Studentas a("Jonas", "Jonaitis", {7, 9}, 8); Studentas b(a); EXPECT_EQ(b.namuDarbai(), (std::vector<int>{7, 9})); }
TEST(StudentasKopijavimas, KopijavimoKonstruktoriusNukopijuojaEgzamina)
{ Studentas a("Jonas", "Jonaitis", {7, 9}, 8); Studentas b(a); EXPECT_EQ(b.egzaminoPazymys(), 8); }
TEST(StudentasKopijavimas, KopijavimoKonstruktoriusNukopijuojaGalutini)
{ Studentas a("Jonas", "Jonaitis", {7, 9}, 8); Studentas b(a); EXPECT_DOUBLE_EQ(b.galutinisVidurkis(), a.galutinisVidurkis()); }
TEST(StudentasKopijavimas, PriskyrimasNukopijuojaDuomenis)
{ Studentas a("Jonas", "Jonaitis", {7, 9}, 8), b; b = a; EXPECT_EQ(b.namuDarbai(), a.namuDarbai()); }
TEST(StudentasKopijavimas, PriskyrimasSauPats)
{ Studentas a("Jonas", "Jonaitis", {7, 9}, 8); a = a; EXPECT_EQ(a.vardas(), "Jonas"); EXPECT_EQ(a.egzaminoPazymys(), 8); }
TEST(StudentasPerkelimas, PerkelimoKonstruktoriusPerkeliaDuomenis)
{ Studentas a("Jonas", "Jonaitis", {7, 9}, 8); Studentas b(std::move(a)); EXPECT_EQ(b.vardas(), "Jonas"); EXPECT_EQ(b.namuDarbai().size(), 2u); }
TEST(StudentasPerkelimas, PerkelimoPriskyrimasPerkeliaDuomenis)
{ Studentas a("Jonas", "Jonaitis", {7, 9}, 8), b; b = std::move(a); EXPECT_EQ(b.pavarde(), "Jonaitis"); }
TEST(StudentasPerkelimas, PerkelimoPriskyrimasSauPats)
{ Studentas a("Jonas", "Jonaitis", {7}, 8); a = std::move(a); EXPECT_EQ(a.vardas(), "Jonas"); }
TEST(StudentasTipai, ZmogusYraAbstraktiKlase)
{ EXPECT_TRUE((std::is_abstract<Zmogus>::value)); }
TEST(StudentasTipai, StudentasYraZmogausIsvestineKlase)
{ EXPECT_TRUE((std::is_base_of<Zmogus, Studentas>::value)); }

// 48–56: įvestis, išvestis, rikiavimas
TEST(StudentasIvestis, TeisingaiNuskaitoIrasa)
{
    Studentas s; std::istringstream in("Jonas Jonaitis 3 8 9 10 7");
    ASSERT_TRUE(static_cast<bool>(in >> s)); EXPECT_EQ(s.vardas(), "Jonas");
    EXPECT_EQ(s.namuDarbai(), (std::vector<int>{8, 9, 10})); EXPECT_EQ(s.egzaminoPazymys(), 7);
}
TEST(StudentasIvestis, AtmetaNeigiamaNDPazymiuKieki)
{ Studentas s; std::istringstream in("Jonas Jonaitis -1 8"); EXPECT_FALSE(static_cast<bool>(in >> s)); }
TEST(StudentasIvestis, AtmetaPerDideliNDPazymiuKieki)
{ Studentas s; std::istringstream in("Jonas Jonaitis 10001 8"); EXPECT_FALSE(static_cast<bool>(in >> s)); }
TEST(StudentasIvestis, AtmetaNetinkamaNDPazymi)
{ Studentas s; std::istringstream in("Jonas Jonaitis 2 8 11 7"); EXPECT_FALSE(static_cast<bool>(in >> s)); }
TEST(StudentasIvestis, AtmetaNetinkamaEgzaminoPazymi)
{ Studentas s; std::istringstream in("Jonas Jonaitis 1 8 0"); EXPECT_FALSE(static_cast<bool>(in >> s)); }
TEST(StudentasIvestis, AtmetaTrukstamaEgzaminoPazymi)
{ Studentas s; std::istringstream in("Jonas Jonaitis 1 8"); EXPECT_FALSE(static_cast<bool>(in >> s)); }
TEST(StudentasIvestis, AtmetaTrukstamaNDPazymi)
{ Studentas s; std::istringstream in("Jonas Jonaitis 2 8"); EXPECT_FALSE(static_cast<bool>(in >> s)); }
TEST(StudentasIvestis, AtmetaTusciaSrauta)
{ Studentas s; std::istringstream in(""); EXPECT_FALSE(static_cast<bool>(in >> s)); }
TEST(StudentasIsvestis, IsvedaVardaIrPavarde)
{ Studentas s("Jonas", "Jonaitis", {8}, 9); std::ostringstream out; out << s; EXPECT_NE(out.str().find("Jonas"), std::string::npos); EXPECT_NE(out.str().find("Jonaitis"), std::string::npos); }
TEST(StudentasIsvestis, IsvedaEgzaminoPazymi)
{ Studentas s("Jonas", "Jonaitis", {8}, 9); std::ostringstream out; out << s; EXPECT_NE(out.str().find("9"), std::string::npos); }
TEST(StudentasIsvestis, TusciusNDAtvaizduojaKaipNera)
{ Studentas s("Jonas", "Jonaitis", {}, 9); std::ostringstream out; out << s; EXPECT_NE(out.str().find("nera"), std::string::npos); }
TEST(StudentasRikiavimas, RikiuojaPagalVarda)
{ Studentas a("Antanas", "Z", {8}, 8), b("Jonas", "A", {8}, 8); EXPECT_TRUE(rikiuotiPagalVarda(a, b)); }
TEST(StudentasRikiavimas, VienodiVardaiRikiuojamiPagalPavarde)
{ Studentas a("Jonas", "A", {8}, 8), b("Jonas", "B", {8}, 8); EXPECT_TRUE(rikiuotiPagalVarda(a, b)); }
TEST(StudentasRikiavimas, AtvirkstineTvarkaNeraTeisinga)
{ Studentas a("Z", "Z", {8}, 8), b("A", "A", {8}, 8); EXPECT_FALSE(rikiuotiPagalVarda(a, b)); }
