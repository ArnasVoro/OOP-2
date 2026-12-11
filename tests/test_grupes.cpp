#include "Failai.h"
#include <gtest/gtest.h>
#include <list>
#include <vector>

namespace {
Studentas geras(const std::string& v) { return Studentas(v,"Geras",{9,10},10); }
Studentas silpnas(const std::string& v) { return Studentas(v,"Silpnas",{1,2},2); }
}

TEST(GrupiuSkirstymasVector, Strategija1AtskiraAbiGrupes) {
 std::vector<Studentas> visi{silpnas("A"),geras("B"),silpnas("C")}, blogi, geri; skirstytiIGrupes(visi,blogi,geri,1,1); EXPECT_EQ(blogi.size(),2u); EXPECT_EQ(geri.size(),1u); EXPECT_EQ(visi.size(),3u);
}
TEST(GrupiuSkirstymasVector, Strategija1PaliekaPradineGrupe) {
 std::vector<Studentas> visi{silpnas("A"),geras("B")}, blogi, geri; skirstytiIGrupes(visi,blogi,geri,1,1); EXPECT_EQ(visi.size(),2u);
}
TEST(GrupiuSkirstymasVector, Strategija2PerkeliaSilpnus) {
 std::vector<Studentas> visi{silpnas("A"),geras("B"),silpnas("C")}, blogi, geri; skirstytiIGrupes(visi,blogi,geri,1,2); EXPECT_EQ(blogi.size(),2u); EXPECT_EQ(visi.size(),1u); EXPECT_EQ(geri.size(),0u);
}
TEST(GrupiuSkirstymasVector, Strategija3PerkeliaSilpnus) {
 std::vector<Studentas> visi{geras("A"),silpnas("B"),silpnas("C")}, blogi, geri; skirstytiIGrupes(visi,blogi,geri,1,3); EXPECT_EQ(blogi.size(),2u); EXPECT_EQ(visi.size(),1u);
}
TEST(GrupiuSkirstymasVector, Strategija1NaudojaMediana) {
 std::vector<Studentas> visi{Studentas("A","A",{1,10},8)}, blogi, geri; skirstytiIGrupes(visi,blogi,geri,2,1); EXPECT_EQ(geri.size()+blogi.size(),1u);
}
TEST(GrupiuSkirstymasVector, NeteisingasKriterijusAtmeta) {
 std::vector<Studentas> a,b,c; EXPECT_THROW(skirstytiIGrupes(a,b,c,0,1),std::invalid_argument); EXPECT_THROW(skirstytiIGrupes(a,b,c,3,1),std::invalid_argument);
}
TEST(GrupiuSkirstymasVector, NeteisingaStrategijaAtmeta) {
 std::vector<Studentas> a,b,c; EXPECT_THROW(skirstytiIGrupes(a,b,c,1,0),std::invalid_argument); EXPECT_THROW(skirstytiIGrupes(a,b,c,1,4),std::invalid_argument);
}
TEST(GrupiuSkirstymasVector, IsvaloAnkstesnesRezultatuGrupes) {
 std::vector<Studentas> a{geras("A")}, b{geras("B")}, c{silpnas("C")}; skirstytiIGrupes(a,b,c,1,1); EXPECT_EQ(b.size(),0u); EXPECT_EQ(c.size(),1u);
}
TEST(GrupiuSkirstymasVector, TusciaGrupeNesukeliaKlaidos) {
 std::vector<Studentas> a,b,c; EXPECT_NO_THROW(skirstytiIGrupes(a,b,c,1,1)); EXPECT_TRUE(b.empty()); EXPECT_TRUE(c.empty());
}
TEST(GrupiuSkirstymasVector, VienasSilpnasStudentas) {
 std::vector<Studentas> a{silpnas("A")},b,c; skirstytiIGrupes(a,b,c,1,1); EXPECT_EQ(b.size(),1u); EXPECT_TRUE(c.empty());
}
TEST(GrupiuSkirstymasVector, VienasGerasStudentas) {
 std::vector<Studentas> a{geras("A")},b,c; skirstytiIGrupes(a,b,c,1,1); EXPECT_TRUE(b.empty()); EXPECT_EQ(c.size(),1u);
}
TEST(GrupiuSkirstymasList, Strategija1AtskiraAbiGrupes) {
 std::list<Studentas> a{silpnas("A"),geras("B")},b,c; skirstytiIGrupes(a,b,c,1,1); EXPECT_EQ(b.size(),1u); EXPECT_EQ(c.size(),1u); EXPECT_EQ(a.size(),2u);
}
TEST(GrupiuSkirstymasList, Strategija2PerkeliaSilpnus) {
 std::list<Studentas> a{silpnas("A"),geras("B"),silpnas("C")},b,c; skirstytiIGrupes(a,b,c,1,2); EXPECT_EQ(b.size(),2u); EXPECT_EQ(a.size(),1u);
}
TEST(GrupiuSkirstymasList, Strategija3PerkeliaSilpnus) {
 std::list<Studentas> a{geras("A"),silpnas("B"),silpnas("C")},b,c; skirstytiIGrupes(a,b,c,1,3); EXPECT_EQ(b.size(),2u); EXPECT_EQ(a.size(),1u);
}
TEST(GrupiuSkirstymasList, NeteisingasKriterijusAtmeta) {
 std::list<Studentas> a,b,c; EXPECT_THROW(skirstytiIGrupes(a,b,c,5,1),std::invalid_argument);
}
TEST(GrupiuSkirstymasList, NeteisingaStrategijaAtmeta) {
 std::list<Studentas> a,b,c; EXPECT_THROW(skirstytiIGrupes(a,b,c,1,9),std::invalid_argument);
}
TEST(GrupiuSkirstymasList, TusciaGrupeNesukeliaKlaidos) {
 std::list<Studentas> a,b,c; EXPECT_NO_THROW(skirstytiIGrupes(a,b,c,2,3)); EXPECT_TRUE(a.empty()); EXPECT_TRUE(b.empty());
}
TEST(GrupiuSkirstymasList, Strategija1PaliekaPradineGrupe) {
 std::list<Studentas> a{silpnas("A"),geras("B")},b,c; skirstytiIGrupes(a,b,c,2,1); EXPECT_EQ(a.size(),2u);
}
TEST(GrupiuSkirstymasList, Strategija2IsvaloAnkstesniusSilpnus) {
 std::list<Studentas> a{geras("A")},b{silpnas("B")},c; skirstytiIGrupes(a,b,c,1,2); EXPECT_TRUE(b.empty()); EXPECT_EQ(a.size(),1u);
}
TEST(GrupiuSkirstymasList, Strategija3IsvaloAnkstesniusSilpnus) {
 std::list<Studentas> a{geras("A")},b{silpnas("B")},c; skirstytiIGrupes(a,b,c,1,3); EXPECT_TRUE(b.empty()); EXPECT_EQ(a.size(),1u);
}
