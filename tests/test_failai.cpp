#include "Studentas.h"
#include <gtest/gtest.h>
#include <filesystem>
#include <fstream>
#include <list>
#include <string>
#include <vector>

namespace {
std::string tempFile(const std::string& name) {
    return (std::filesystem::temp_directory_path() / ("studentu_test_" + name)).string();
}
void writeInput(const std::string& path, const std::string& content) {
    std::ofstream f(path); f << content;
}
}

TEST(FailuNuskaitymasVector, NuskaitoKeliasEilutes) {
    auto p=tempFile("read_many.txt"); writeInput(p,"Vardas Pavarde ND1 ND2 Egz\nJonas Jonaitis 8 9 10\nOna Onaite 6 7 8\n");
    std::vector<Studentas> v; nuskaitytiIsFailo(p,v); EXPECT_EQ(v.size(),2u); EXPECT_EQ(v[0].vardas(),"Jonas"); std::filesystem::remove(p);
}
TEST(FailuNuskaitymasVector, NuskaitoVienaEilute) {
    auto p=tempFile("read_one.txt"); writeInput(p,"header\nPetras Petraitis 8 9\n"); std::vector<Studentas> v; nuskaitytiIsFailo(p,v); ASSERT_EQ(v.size(),1u); EXPECT_EQ(v[0].egzaminoPazymys(),9); std::filesystem::remove(p);
}
TEST(FailuNuskaitymasVector, PraleidziaTusciasEilutes) {
    auto p=tempFile("read_emptyline.txt"); writeInput(p,"header\n\nJonas Jonaitis 8 9\n\n"); std::vector<Studentas> v; nuskaitytiIsFailo(p,v); EXPECT_EQ(v.size(),1u); std::filesystem::remove(p);
}
TEST(FailuNuskaitymasVector, PraleidziaNetaisyklingaPazymi) {
    auto p=tempFile("read_badgrade.txt"); writeInput(p,"header\nJonas Jonaitis 8 11\nOna Onaite 7 8\n"); std::vector<Studentas> v; nuskaitytiIsFailo(p,v); ASSERT_EQ(v.size(),1u); EXPECT_EQ(v[0].vardas(),"Ona"); std::filesystem::remove(p);
}
TEST(FailuNuskaitymasVector, PraleidziaEiluteBePazymiu) {
    auto p=tempFile("read_nogrades.txt"); writeInput(p,"header\nJonas Jonaitis\nOna Onaite 7 8\n"); std::vector<Studentas> v; nuskaitytiIsFailo(p,v); ASSERT_EQ(v.size(),1u); EXPECT_EQ(v[0].vardas(),"Ona"); std::filesystem::remove(p);
}
TEST(FailuNuskaitymasVector, IsvaloAnkstesniTurini) {
    auto p=tempFile("read_clear.txt"); writeInput(p,"header\nJonas Jonaitis 8 9\n"); std::vector<Studentas> v; v.emplace_back("A","B",std::vector<int>{5},5); nuskaitytiIsFailo(p,v); ASSERT_EQ(v.size(),1u); EXPECT_EQ(v[0].vardas(),"Jonas"); std::filesystem::remove(p);
}
TEST(FailuNuskaitymasVector, NeradusFailoMetoKlaida) {
    std::vector<Studentas> v; EXPECT_THROW(nuskaitytiIsFailo(tempFile("missing_file.txt"),v),std::runtime_error);
}
TEST(FailuNuskaitymasList, NuskaitoIListKonteineri) {
    auto p=tempFile("read_list.txt"); writeInput(p,"header\nJonas Jonaitis 8 9\nOna Onaite 6 7\n"); std::list<Studentas> v; nuskaitytiIsFailo(p,v); EXPECT_EQ(v.size(),2u); std::filesystem::remove(p);
}
TEST(FailuNuskaitymasList, PraleidziaBlogaEilute) {
    auto p=tempFile("read_list_bad.txt"); writeInput(p,"header\nBlogas irasas\nJonas Jonaitis 8 9\n"); std::list<Studentas> v; nuskaitytiIsFailo(p,v); EXPECT_EQ(v.size(),1u); std::filesystem::remove(p);
}
TEST(FailuIssaugojimasVector, SukuriaFaila) {
    auto p=tempFile("write_create.txt"); std::vector<Studentas> v; v.emplace_back("Jonas","Jonaitis",std::vector<int>{8},9); issaugotiIFaila(p,v); EXPECT_TRUE(std::filesystem::exists(p)); std::filesystem::remove(p);
}
TEST(FailuIssaugojimasVector, IssaugoAntraste) {
    auto p=tempFile("write_header.txt"); std::vector<Studentas> v; issaugotiIFaila(p,v); std::ifstream f(p); std::string line; std::getline(f,line); EXPECT_NE(line.find("Pavarde"),std::string::npos); std::filesystem::remove(p);
}
TEST(FailuIssaugojimasVector, IssaugoStudenta) {
    auto p=tempFile("write_student.txt"); std::vector<Studentas> v; v.emplace_back("Jonas","Jonaitis",std::vector<int>{8},9); issaugotiIFaila(p,v); std::ifstream f(p); std::string all((std::istreambuf_iterator<char>(f)),{}); EXPECT_NE(all.find("Jonas"),std::string::npos); EXPECT_NE(all.find("Jonaitis"),std::string::npos); std::filesystem::remove(p);
}
TEST(FailuIssaugojimasVector, IssaugoTusciaGrupe) {
    auto p=tempFile("write_empty.txt"); std::vector<Studentas> v; EXPECT_NO_THROW(issaugotiIFaila(p,v)); EXPECT_TRUE(std::filesystem::file_size(p)>0); std::filesystem::remove(p);
}
TEST(FailuIssaugojimasList, IssaugoListKonteineri) {
    auto p=tempFile("write_list.txt"); std::list<Studentas> v; v.emplace_back("Ona","Onaite",std::vector<int>{7},8); EXPECT_NO_THROW(issaugotiIFaila(p,v)); EXPECT_TRUE(std::filesystem::exists(p)); std::filesystem::remove(p);
}
TEST(FailuApvalus, VectorIssaugoIrVelNuskaito) {
    auto p=tempFile("round_vector.txt"); std::vector<Studentas> a; a.emplace_back("Jonas","Jonaitis",std::vector<int>{8,9},10); issaugotiIFaila(p,a); std::vector<Studentas> b; nuskaitytiIsFailo(p,b); EXPECT_EQ(b.size(),1u); EXPECT_EQ(b[0].vardas(),"Jonas"); std::filesystem::remove(p);
}
TEST(FailuApvalus, ListIssaugoIrVelNuskaito) {
    auto p=tempFile("round_list.txt"); std::list<Studentas> a; a.emplace_back("Ona","Onaite",std::vector<int>{8,9},10); issaugotiIFaila(p,a); std::list<Studentas> b; nuskaitytiIsFailo(p,b); EXPECT_EQ(b.size(),1u); EXPECT_EQ(b.front().pavarde(),"Onaite"); std::filesystem::remove(p);
}
