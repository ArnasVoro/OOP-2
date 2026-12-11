### System Specifications

- **CPU:** AMD Ryzen 7 3800X (8 Cores / 16 Threads)
- **RAM:** 16 GB DDR4 @ 3600 MHz
- **Storage:** 1 TB Samsung 970 EVO M.2 NVMe SSD



#  Studentų pažymių valdymo sistema

##  Projekto aprašymas

Šis projektas – **C++ kalba sukurta studentų pažymių valdymo ir apdorojimo sistema**, skirta studentų akademiniams rezultatams analizuoti, galutiniams įvertinimams apskaičiuoti bei studentams suskirstyti į atitinkamas kategorijas pagal jų mokymosi rezultatus.

Programa leidžia dirbti tiek su nedideliais, rankiniu būdu įvedamais studentų duomenų kiekiais, tiek su dideliais duomenų rinkiniais, nuskaitomais iš tekstinių failų. Taip pat realizuotas atsitiktinių duomenų generavimas, leidžiantis atlikti įvairius našumo testus ir įvertinti programos efektyvumą apdorojant skirtingo dydžio duomenų rinkinius.

Projektas buvo kuriamas palaipsniui, išleidžiant kelias programos versijas. Kiekvienoje versijoje buvo siekiama ne tik papildyti funkcionalumą, bet ir gerinti programos struktūrą, optimizuoti algoritmus bei efektyviau panaudoti C++ standartinės bibliotekos (STL) teikiamas galimybes.



<h1 align="center"> PROJEKTO TIKSLAS</h1>

<p align="center">
  <strong>
    Pagrindinis projekto tikslas – sukurti patogią ir efektyvią studentų pažymių apdorojimo sistemą bei praktiškai išanalizuoti C++ standartinės bibliotekos galimybes.
  </strong>
</p>

<h2> PROJEKTO METU SIEKIAMA:</h2>

<h3> 1. Išmokti naudoti skirtingus C++ konteinerius</h3>

<h3> 2. Pritaikyti STL algoritmus realiai programavimo užduočiai</h3>

<h3> 3. Išanalizuoti skirtingų studentų skirstymo strategijų veikimo principus</h3>

<h3> 4. Palyginti <code>vector</code> ir <code>list</code> konteinerių našumą</h3>

<h3> 5. Išmatuoti skirtingų algoritmų vykdymo laiką</h3>

<h3> 6. Išsiaiškinti, kaip duomenų kiekis veikia programos efektyvumą</h3>

<h3> 7. Optimizuoti programos veikimą dirbant su dideliais duomenų rinkiniais</h3>

<h3> 8. Įvertinti atminties ir vykdymo laiko sąnaudas</h3>



<h1> PAGRINDINIAI PROGRAMOS FAILAI</h1>

<h2> <code>main.cpp</code></h2>
<p><strong><em>Pagrindinis programos failas</em></strong></p>

Tai pagrindinis programos vykdymo failas, kuriame realizuotas vartotojo meniu ir pagrindinė programos veikimo logika.

Pagrindinės atsakomybės:

Pateikia vartotojui programos pasirinkimų meniu.

Leidžia pasirinkti duomenų įvedimo būdą.

Leidžia pasirinkti naudojamą konteinerį (<code>vector</code> arba <code>list</code>).

Iškviečia studentų pažymių skaičiavimo ir rūšiavimo funkcijas.

Leidžia pasirinkti studentų skirstymo strategiją.

Suteikia galimybę paleisti programos našumo testavimą.

Atvaizduoja apdorotus studentų duomenis ir rezultatus.

<h2> <code>Studentas.h</code></h2>
<p><strong><em>Studento duomenų struktūra</em></strong></p>

Šiame faile aprašoma <code>Studentas</code> struktūra, kurioje saugoma pagrindinė informacija apie kiekvieną studentą.

Saugojami duomenys:

Studentų vardai ir pavardės.

Namų darbų pažymiai.

Egzamino pažymys.

Galutinis pažymys pagal vidurkį.

Galutinis pažymys pagal medianą.

Taip pat pateikiamos funkcijų deklaracijos, skirtos studentų duomenims apdoroti.

<h2> <code>Studentas.cpp</code></h2>
<p><strong><em>Studentų duomenų apdorojimas</em></strong></p>

Šiame faile realizuojamos funkcijos, susijusios su studentų pažymių skaičiavimu ir duomenų apdorojimu.

Pagrindinės funkcijos:

Aritmetinio namų darbų pažymių vidurkio skaičiavimas.

Namų darbų pažymių medianos skaičiavimas.

Galutinio pažymio apskaičiavimas pagal vidurkį arba medianą.

Studentų duomenų apdorojimas.

<h2> <code>Failai.h</code></h2>
<p><strong><em>Darbo su failais ir studentų skirstymo deklaracijos</em></strong></p>

Šiame faile pateikiamos funkcijų deklaracijos, susijusios su studentų duomenų failų generavimu, nuskaitymu ir skirstymu į kategorijas.

Taip pat aprašomos skirtingos studentų skirstymo strategijos, naudojamos programos našumo testuose.

<h2> <code>Failai.cpp</code></h2>
<p><strong><em>Failų generavimas ir studentų skirstymas</em></strong></p>

Šiame faile realizuojamos funkcijos, atsakingos už darbą su studentų duomenų failais ir jų skirstymą į dvi kategorijas.

Pagrindinės funkcijos:

Atsitiktinių studentų duomenų generavimas.

Testinių failų kūrimas.

Studentų duomenų nuskaitymas iš tekstinių failų.

Studentų skirstymas į „vargšiukų“ ir „kietiakų“ kategorijas.

Skirtingų skirstymo strategijų realizavimas:

Strategija

Aprašymas

1 strategija

Studentai kopijuojami į du atskirus konteinerius, išsaugant pradinius duomenis.

2 strategija

„Vargšiukai“ perkeliami į naują konteinerį ir pašalinami iš pradinio.

3 strategija

Optimizuotas skirstymas naudojant konkrečiam konteineriui tinkamus metodus.

<h2> <code>Testavimas.h</code></h2>
<p><strong><em>Testavimo funkcijų deklaracijos</em></strong></p>

Šiame faile aprašomos funkcijos ir struktūros, naudojamos programos našumo testavimui.








Testuoti penki skirtingi duomenų failai:
1. 1 000 studentų
2. 10 000 studentų
3. 100 000 studentų
4. 1 000 000 studentų
5. 10 000 000 studentų



| Studentų skaičius | Konteineris | Failo nuskaitymas (s) | Rikiavimas (s) | Skirstymas (s) | Vargšiukų failas (s) | Kietiakių failas (s) | Bendras laikas (s) |
|------------------:|-------------|----------------------:|---------------:|---------------:|---------------------:|--------------------:|-------------------:|
| 1 000 | vector | 0.072649 | 0.020637 | 0.006211 | 0.006918 | 0.006579 | 0.112994 |
| 1 000 | list | 0.065522 | 0.001367 | 0.002144 | 0.004779 | 0.007838 | 0.081650 |
| 10 000 | vector | 0.712667 | 0.325492 | 0.067922 | 0.041988 | 0.063003 | 1.211070 |
| 10 000 | list | 0.667887 | 0.016687 | 0.021538 | 0.040585 | 0.060085 | 0.806782 |
| 100 000 | vector | 7.438225 | 4.448669 | 0.601334 | 0.453352 | 0.706324 | 13.647905 |
| 100 000 | list | 7.017563 | 0.225582 | 0.221262 | 0.423269 | 0.667525 | 8.555201 |
| 1 000 000 | vector | 73.156377 | 51.541819 | 6.939718 | 4.241357 | 6.642869 | 142.526139 |
| 1 000 000 | list | 69.817362 | 2.673431 | 3.224230 | 4.251404 | 6.501663 | 85.568090 |
| 10 000 000 | vector | 326.316958 | 267.296125 | 36.084089 | 18.195724 | 27.001418 | 674.890714 |
| 10 000 000 | list | 306.118300 | 13.201357 | 10.069195 | 17.846694 | 27.180364 | 374.415910 |  




Išvados

Atlikus našumo testus su vector ir list konteineriais, naudojant nuo 1 000 iki 10 000 000 studentų įrašų, pastebėta, kad list konteineris buvo efektyvesnis pagal bendrą programos vykdymo laiką visuose testuose.

Didžiausias skirtumas pastebėtas apdorojant 10 000 000 studentų: naudojant vector, bendras vykdymo laikas siekė 674,89 s, o naudojant list – 374,42 s. Taigi, list šį testą atliko maždaug 44,5 % greičiau.

Taip pat pastebėta, kad list konteineris buvo gerokai greitesnis rikiuojant studentus, ypač dideliuose duomenų rinkiniuose. Tuo tarpu failų nuskaitymo ir studentų skirstymo laikai abiejų konteinerių atvejais buvo panašesni.


<img width="324" height="171" alt="image" src="https://github.com/user-attachments/assets/38971e72-8647-4b22-8955-570354ed0904" />
<img width="330" height="177" alt="image" src="https://github.com/user-attachments/assets/166e0020-759b-4074-90f6-65d5f1cd07c4" />
<img width="328" height="171" alt="image" src="https://github.com/user-attachments/assets/a9f91b9e-f566-47e5-9f75-11937795b3a5" />
<img width="366" height="184" alt="image" src="https://github.com/user-attachments/assets/a48c57be-6566-46ed-9324-eff0f027dd6e" />







## Naudojami STL algoritmai

Projekte naudojami ir lyginami šie STL algoritmai:

- `std::copy_if`
- `std::remove_if`
- `std::partition`
- `std::stable_partition`
- `std::find`

Taip pat naudojamos konteinerių operacijos, tokios kaip `erase()` ir `splice()`.


## Skirstymo strategijos

**1 strategija – kopijavimas į du naujus konteinerius**

Studentai nukopijuojami į du atskirus konteinerius:
- Vargšiukai (galutinis pažymys < 5).
- Kietiakai (galutinis pažymys >= 5).

Originalus konteineris išsaugomas.

**2 strategija – kopijavimas ir šalinimas**

Vargšiukai nukopijuojami į atskirą konteinerį, o iš originalaus konteinerio pašalinami.

**3 strategija – optimizuotas skirstymas**

Naudojamos efektyvesnės konteinerių operacijos ir STL algoritmai, siekiant sumažinti vykdymo laiką.









## v1.1

Šioje versijoje pagrindinis dėmesys buvo skirtas programos optimizavimui, `struct` ir `class` palyginimui bei našumo tyrimams.

### Atlikti pakeitimai

- `struct` realizacija pakeista į `class Studentas`.
- Sukurti reikalingi konstruktoriai ir destruktorius.
- Atliktas `struct` ir `class` spartos palyginimas naudojant `vector` konteinerį.
- Išbandytos skirtingos studentų skirstymo strategijos.
- Atlikti našumo bandymai su 100 000 ir 1 000 000 studentų failais.
- Palyginti skirtingi kompiliatoriaus optimizavimo lygiai: `O1`, `O2` ir `O3`.
- Išmatuotas programos veikimo laikas ir vykdomojo `.exe` failo dydis.
- Tyrimų rezultatai pateikti README lentelėse.

### Rezultatai

Atlikti eksperimentai leido palyginti `struct` ir `class` realizacijų našumą bei įvertinti skirtingų optimizavimo lygių įtaką programos veikimo laikui.

---

## v1.2

Šioje versijoje pagrindinis dėmesys buvo skirtas `Studentas` klasės atminties valdymui, kopijavimo operacijoms ir įvesties bei išvesties operatorių perkrovimui.

### Atlikti pakeitimai

- Realizuota **Rule of Three** taisyklė:
  - Destruktorius `~Studentas()`.
  - Kopijavimo konstruktorius `Studentas(const Studentas&)`.
  - Kopijavimo priskyrimo operatorius `operator=()`.
- Perkrautas įvesties operatorius `operator>>()`.
- Perkrautas išvesties operatorius `operator<<()`.
- Patobulintas studentų duomenų nuskaitymas ir išvedimas.
- Išsaugotas ankstesnių versijų funkcionalumas.

### Rezultatai

Patobulintas `Studentas` klasės objektų kopijavimas ir valdymas. Perkrauti įvesties bei išvesties operatoriai supaprastino darbą su studentų duomenimis, leidžiant juos patogiau nuskaityti ir išvesti naudojant srautus.

















| Versija | Pakeitimai |
|---|---|
| v0.1 | Pradinė studentų pažymių apdorojimo programa |
| v0.2 | Pridėtas studentų skirstymas į dvi grupes ir greičio testavimas |
| v0.3 | Optimizuotas studentų skirstymas, palyginti vector ir list konteineriai |
| v1.0 | Palygintos skirtingos STL algoritmų realizacijos, atlikti našumo testai |


## Struct ir class palyginimai
<img width="461" height="203" alt="image" src="https://github.com/user-attachments/assets/21e30fba-7567-4841-ac65-412fdcf795f2" />
<img width="633" height="199" alt="image" src="https://github.com/user-attachments/assets/aca6906a-c233-4009-8413-646fe8991764" />
<img width="471" height="155" alt="image" src="https://github.com/user-attachments/assets/cf4da6bd-5546-4117-bdf7-925094fc3883" />











# Studentų programa – v2.0

## Apie projektą

Tai v1.2 studentų rezultatų programos tęsinys. v1.5 versijoje išlaikyta ankstesnė veikimo logika: `vector` ir `list` konteineriai, trys studentų skirstymo strategijos, automatinis testinių failų generavimas, skirstymo spartos matavimai, `struct` ir `class` palyginimas, STL algoritmų palyginimas, Rule of Three ir įvesties bei išvesties operatoriai.

Pagrindiniai v1.5 pakeitimai aprašyti žemiau. Išlaikyti v1.2 realizuoti kopijavimo konstruktoriai, kopijavimo priskyrimo operatoriai ir destruktoriai.

## Projekto failai

| Failas | Paskirtis |
|---|---|
| `main.cpp` | Pagrindinis meniu, įprastas režimas ir demonstravimo paleidimas |
| `Zmogus.h` | Bazinės klasės `Zmogus` deklaracija |
| `Zmogus.cpp` | Bazinės klasės realizacija |
| `Studentas.h` | `Studentas` klasės deklaracija, Rule of Three ir operatorių prototipai |
| `Studentas.cpp` | `Studentas` konstruktorių, destruktoriaus, priskyrimo, spausdinimo bei `>>` ir `<<` realizacija |
| `Failai.h` | Failų generavimo ir studentų skirstymo funkcijų deklaracijos |
| `Failai.cpp` | Testinių failų generavimas ir trys skirstymo strategijos |
| `Testavimas.h` | Testavimo funkcijų deklaracijos |
| `Testavimas.cpp` | Spartos testai, `struct` ir `class` palyginimas, STL algoritmų testai bei Rule of Three demonstravimas |

## Rule of Three

Rule of Three principas teigia, kad jeigu klasei reikia paties realizuoto vieno iš šių trijų specialiųjų metodų, dažniausiai reikia realizuoti visus tris:

| Metodas | Realizacija | Paskirtis |
|---|---|---|
| Kopijavimo konstruktorius `Studentas(const Studentas&)` | `Studentas.cpp` | Sukuria naują objektą nukopijuodamas kito studento duomenis |
| Kopijavimo priskyrimo operatorius `operator=(const Studentas&)` | `Studentas.cpp` | Nukopijuoja duomenis į jau egzistuojantį objektą; tikrinamas savęs priskyrimas |
| Destruktorius `~Studentas()` | `Studentas.cpp` | Užbaigia objekto gyvavimo laiką; `string` ir `vector` nariai atlaisvina savo resursus automatiškai |

Klasėje papildomai realizuoti perkėlimo konstruktorius ir perkėlimo priskyrimo operatorius (`move`), kad būtų galima efektyviau perkelti objektus, kai tai leidžia C++.

### Kopijavimo konstruktorius

Kopijavimo konstruktorius pirmiausia nukopijuoja bazinės `Zmogus` dalies vardą ir pavardę, o tada – `Studentas` klasės namų darbų pažymius, egzamino pažymį ir abu galutinius rezultatus. `std::string` ir `std::vector` kopijavimas sukuria nepriklausomas reikšmių kopijas.

### Kopijavimo priskyrimo operatorius

Prieš kopijuodamas patikrina `this != &kitas`, kad būtų saugus savęs priskyrimo atvejis. Grąžina `*this`, todėl galimas priskyrimų grandinimas.

### Destruktorius

Destruktorius apibrėžtas `Studentas.cpp`. Kadangi klasė naudoja standartinius `std::string` ir `std::vector` narius, jų atminties valdymą atlieka patys standartinės bibliotekos objektai. Destruktorius iškviečiamas automatiškai, kai objektas išeina iš savo veikimo srities.

## Įvesties ir išvesties operatoriai

### Įvesties operatorius `operator>>`

Operatorius skaito tokia tvarka:

`vardas pavarde ND_kiekis ND1 ... NDn egzaminas`

Pavyzdys:

```text
Jonas Jonaitis 3 8 9 10 7
```

Čia studento vardas yra `Jonas`, pavardė `Jonaitis`, namų darbų pažymių kiekis – 3, pažymiai – 8, 9 ir 10, o egzamino pažymys – 7. Galima nurodyti ir nulį namų darbų pažymių: `Jonas Jonaitis 0 7`.

Operatorius tikrina pažymių kiekį ir tai, ar pažymiai yra intervale nuo 1 iki 10. Netinkamos įvesties atveju nustatoma srauto klaidos būsena (`failbit`). Laikinas objektas sukuriamas tik po duomenų patikrinimo, todėl neteisinga įvestis neperrašo turimo studento objekto.

### Išvesties operatorius `operator<<`

Operatorius pateikia vardą, pavardę, namų darbų pažymius, egzamino pažymį, galutinį vidurkį ir galutinę medianą. Jis veikia su skirtingais išvesties srautais:

- `std::cout << studentas;` – išveda studentą į ekraną.
- `std::ofstream failas(...); failas << studentas;` – išveda studentą į tekstinį failą.

Operatorius atkuria ankstesnes srauto formatavimo vėliavėles ir tikslumą, kad nepakeistų iškvietėjo srauto nustatymų.

## Duomenų įvedimas

| Būdas | Kaip veikia |
|---|---|
| Rankinis įvedimas | Įprastame režime pasirenkamas studentų skaičius. Kiekvienam studentui duomenys įvedami per `operator>>` nurodytu formatu. |
| Automatinis generavimas | Testavimo režimas pagal pasirinktus dydžius sugeneruoja failus su 1 000, 10 000, 100 000, 1 000 000 arba 10 000 000 studentų. |
| Įvedimas iš failo | Įprastame režime galima pasirinkti `kursiokai.txt`; testavimo režimas perskaito automatiškai sugeneruotus `studentai_N.txt` failus. |

Pastaba: įprasto režimo failų skaitymo funkcija išlaiko v1.1 failo formatą – pirmoji eilutė laikoma antrašte, o paskutinis eilutėje esantis pažymys laikomas egzamino pažymiu.

## Duomenų išvedimas

| Būdas | Kaip veikia |
|---|---|
| Į ekraną | `operator<<` išveda studento visus duomenis. Demonstravimo režimas parodo originalų, nukopijuotą ir priskirtą objektus. |
| Į failą | Demonstravimo režimas naudoja `operator<<` su `std::ofstream` ir sukuria `studento_operatoriu_rezultatas.txt`. Įprastas skirstymo režimas išsaugo grupes į `vargsiukai.txt` ir `kietiakiai.txt`. |

## Programos režimai

| Meniu pasirinkimas | Režimas | Veiksmai |
|---|---|---|
| 1 | Įprastas režimas | Pasirenkamas `vector` arba `list`, duomenys įvedami rankiniu būdu arba nuskaitomi iš `kursiokai.txt`, pasirenkamas kriterijus ir skirstymo strategija |
| 2 | Testavimo režimas | Pasirenkamas testų kartojimų skaičius, testiniai failai, kriterijus ir konteineris; matuojamas strategijų bei algoritmų veikimo laikas; rezultatai įrašomi į `v1_5_rezultatai.csv` ir `v1_5_vector_algoritmai.csv` |
| 3 | Rule of Three ir I/O demonstravimas | Parodomas kopijavimas, priskyrimas ir išvedimas į ekraną bei failą |

## Kompiliavimas

Naudojant `g++` ir C++17:

```bash
g++ -std=c++17 -O2 -Wall -Wextra -pedantic main.cpp Zmogus.cpp Studentas.cpp Failai.cpp Testavimas.cpp -o studentu_programa
```

Paleidimas Linux / macOS:

```bash
./studentu_programa
```

Windows (MinGW):

```bash
g++ -std=c++17 -O2 -Wall -Wextra -pedantic main.cpp Zmogus.cpp Studentas.cpp Failai.cpp Testavimas.cpp -o studentu_programa.exe
studentu_programa.exe
```

## Testavimo pavyzdžiai

### Rule of Three ir operatorių demonstravimas

Pasirinkite meniu `3`, tada įveskite:

```text
Jonas Jonaitis 3 8 9 10 7
```

Programa parodys, kad `Zmogus` yra abstrakti klasė, pademonstruos `Zmogus*` rodyklę į `Studentas` objektą, originalų objektą, kopiją ir priskirtą objektą. Taip pat bus sukurtas `studento_operatoriu_rezultatas.txt`.

### Įprastas rankinis įvedimas

Pasirinkite `1` (įprastas režimas), `1` (`vector`), `2` (rankinis įvedimas), įveskite studentų kiekį ir kiekvieno studento eilutę pagal `operator>>` formatą.

### Automatiniai testiniai failai

Pasirinkite `2` (testavimo režimas), nurodykite kartojimų skaičių, pasirinkite failus ir konteinerį. Pasirinkti testiniai failai sugeneruojami automatiškai prieš pradedant matavimus.

## Terminalo išvesties iliustracijos

Šiame kataloge pateiktos pagal realių programos paleidimų terminalo išvestį paruoštos iliustracijos. Galutiniam atsiskaitymui rekomenduojama jas papildyti arba pakeisti tikromis savo kompiuterio ekrano nuotraukomis. Pateiktos iliustracijos:

1. `screenshots/rule-of-three.png` – v1.5 abstrakčios `Zmogus` klasės, paveldėjimo, polimorfizmo, kopijavimo ir priskyrimo demonstravimas.

![Rule of Three demonstravimas](screenshots/rule-of-three.png)

2. `screenshots/manual-input.png` – studentų įvedimas rankiniu būdu ir grupių išsaugojimas.

![Rankinis įvedimas](screenshots/manual-input.png)

3. `screenshots/testing-mode.png` – automatiškai sugeneruoto 1 000 studentų failo testavimo rezultatai.

![Testavimo režimas](screenshots/testing-mode.png)

4. `screenshots/output-file.png` – `studento_operatoriu_rezultatas.txt` turinys.

![Išvestis į failą](screenshots/output-file.png)

> Iliustracijos laikomos `screenshots/` kataloge; README nuorodos naudoja šiuos failų pavadinimus.

## Svarbi pastaba dėl versijų

Ši realizacija yra v1.5 versija, sukurta atnaujinant v1.2 kodo pagrindą. Git šakos sukūrimas, bent 5 sinchronizavimai (`commit` ir `push`) bei GitHub v1.5 Release sukūrimas atliekami tavo GitHub repozitorijoje. Šie veiksmai nėra automatiškai atliekami šiame archyve.

## Įdiegimas ir kompiliavimas su CMake

Reikalinga CMake 3.16 arba naujesnė versija ir C++17 palaikantis kompiliatorius (pvz., GCC, Clang arba MSVC).

Linux / macOS:

```bash
cmake -S . -B build -DBUILD_TESTING=OFF
cmake --build build --config Release
./build/studentu_programa
```

Windows (PowerShell, Visual Studio generatorius):

```powershell
cmake -S . -B build -DBUILD_TESTING=OFF
cmake --build build --config Release
.\build\Release\studentu_programa.exe
```

## Unit testai (GoogleTest)

Projektui paruošti GoogleTest unit testai kataloge `tests/`. Jie tikrina vidurkio ir medianos skaičiavimą, tuščio pažymių sąrašo atvejį, galutinio pažymio formulę, netinkamų pažymių atmetimą, kopijavimo konstruktorių, išvesties operatorių ir tai, kad `Zmogus` yra abstrakti klasė.

GoogleTest turi būti įdiegtas sistemoje arba CMake jį atsisiųs iš oficialaus GoogleTest GitHub leidimo (tam reikalingas interneto ryšys):

```bash
cmake -S . -B build -DBUILD_TESTING=ON
cmake --build build --config Release
ctest --test-dir build --output-on-failure
```

Jeigu GoogleTest jau įdiegtas sistemoje, CMake pirmiausia bandys jį rasti lokaliai.

## Doxygen dokumentacija

Reikalingas įdiegtas Doxygen. Projekto šakniniame kataloge vykdykite:

```bash
doxygen Doxyfile
```

HTML dokumentacija bus sukurta kataloge `doxygen/html/`. Atidarykite `doxygen/html/index.html` naršyklėje. Sugeneruotą `doxygen/html/` katalogą įkelkite į GitHub kartu su šaltinio kodu.

## Rezultatų komentarai

Testavimo režimas įrašo matavimus į CSV failus `v1_5_rezultatai.csv` ir `v1_5_vector_algoritmai.csv`. Skirtingų kompiuterių rezultatai gali skirtis dėl procesoriaus, operatyviosios atminties, kompiliatoriaus optimizacijų ir foninių procesų. Todėl README rezultatų lentelę reikia užpildyti savo kompiuteryje gautais CSV duomenimis; iš anksto neišgalvoti skaičiai nepateikiami.

## Unit testai

Projekte yra 98 GoogleTest testai, suskirstyti į tris failus:

- `tests/test_studentas.cpp` – konstruktoriai, pažymių validacija, vidurkis, mediana, galutiniai pažymiai, kopijavimas, perkėlimas, įvesties / išvesties operatoriai ir rikiavimas.
- `tests/test_failai.cpp` – failų nuskaitymas ir išsaugojimas su `std::vector` bei `std::list`, netaisyklingų eilučių apdorojimas ir apvalus įrašymo / nuskaitymo testas.
- `tests/test_grupes.cpp` – studentų skirstymas į grupes, abu kriterijai, trys strategijos, `vector` ir `list` atvejai bei netinkamų parametrų patikra.

Testams įjungti ir paleisti:

```bash
cmake -S . -B build -DBUILD_TESTING=ON
cmake --build build
ctest --test-dir build --output-on-failure
```

Jei GoogleTest nėra įdiegtas sistemoje, CMake konfigūracija bando jį atsisiųsti per `FetchContent`.


## Paveldėjimas

Paveldėjimo struktūros paaiškinimą rasite [PAVELDEJIMAS.md](PAVELDEJIMAS.md), o schemą – [paveldejimo_diagrama.svg](paveldejimo_diagrama.svg).





