#include <iostream>
#include <cstring>
using namespace std;

// ================= CLASA PLANTA =================
class Planta {
public:
    string nume;
    int varsta;
    float inaltime;
    static int nrPlante;
    const string specie;
    string* culoare; // pointer alocat in heap

    // Constructor fara parametri
    Planta() : specie("Necunoscuta") {
        nume = "Anonim";
        varsta = 0;
        inaltime = 0.0f;
        culoare = new string("Verde");
        nrPlante++;
    }

    // Constructor cu 2 parametri
    Planta(string n, string sp) : specie(sp) {
        nume = n;
        varsta = 1;
        inaltime = 5.0f;
        culoare = new string("Verde deschis");
        nrPlante++;
    }

    // Constructor cu 4 parametri
    Planta(string n, int v, float i, string sp) : specie(sp) {
        nume = n;
        varsta = v;
        inaltime = i;
        culoare = new string("Rosie");
        nrPlante++;
    }

    // Destructor
    ~Planta() {
        delete culoare;
    }

    static void afiseazaNrPlante() {
        cout << "Numar total plante: " << nrPlante << endl;
    }

    void afiseaza() {
        cout << "Planta: " << nume << ", varsta: " << varsta
            << ", inaltime: " << inaltime << " cm, specie: " << specie
            << ", culoare: " << *culoare << endl;
    }
};
int Planta::nrPlante = 0;

// ================= CLASA GHIVECI =================
class Ghiveci {
public:
    string material;
    float diametru;
    float inaltime;
    static int nrGhivece;
    const string forma;
    float* capacitate; // pointer

    // Constructor fara parametri
    Ghiveci() : forma("Rotund") {
        material = "Plastic";
        diametru = 10;
        inaltime = 12;
        capacitate = new float(0.5f);
        nrGhivece++;
    }

    // Constructor cu 2 parametri
    Ghiveci(string m, string f) : forma(f) {
        material = m;
        diametru = 15;
        inaltime = 18;
        capacitate = new float(1.0f);
        nrGhivece++;
    }

    // Constructor cu 4 parametri
    Ghiveci(string m, float d, float i, string f) : forma(f) {
        material = m;
        diametru = d;
        inaltime = i;
        capacitate = new float((d * i) / 1000.0f);
        nrGhivece++;
    }

    ~Ghiveci() {
        delete capacitate;
    }

    static void afiseazaNrGhivece() {
        cout << "Numar total ghivece: " << nrGhivece << endl;
    }

    void afiseaza() {
        cout << "Ghiveci din " << material << ", forma: " << forma
            << ", diametru: " << diametru << " cm, inaltime: " << inaltime
            << " cm, capacitate: " << *capacitate << " litri" << endl;
    }
};
int Ghiveci::nrGhivece = 0;

// ================= CLASA GRADINAR =================
class GradinAR {
public:
    string nume;
    int varsta;
    int experienta;
    static int nrGradinari;
    const string specializare;
    string* unelte; // pointer

    // Constructor fara parametri
    GradinAR() : specializare("Generalist") {
        nume = "Anonim";
        varsta = 18;
        experienta = 0;
        unelte = new string("Fara unelte");
        nrGradinari++;
    }

    // Constructor cu 2 parametri
    GradinAR(string n, string sp) : specializare(sp) {
        nume = n;
        varsta = 25;
        experienta = 2;
        unelte = new string("Foarfeca");
        nrGradinari++;
    }

    // Constructor cu 4 parametri
    GradinAR(string n, int v, int e, string sp) : specializare(sp) {
        nume = n;
        varsta = v;
        experienta = e;
        unelte = new string("Sapa si lopata");
        nrGradinari++;
    }

    ~GradinAR() {
        delete unelte;
    }

    static void afiseazaNrGradinari() {
        cout << "Numar total gradinari: " << nrGradinari << endl;
    }

    void afiseaza() {
        cout << "Gradinar: " << nume << ", varsta: " << varsta
            << ", experienta: " << experienta << " ani, specializare: " << specializare
            << ", unelte: " << *unelte << endl;
    }
};
int GradinAR::nrGradinari = 0;

// ===================== MAIN ======================
int main() {
    // Testare PLANTA
    Planta p1;
    Planta p2("Trandafir", "Flori");
    Planta p3("Lalea", 2, 25.5f, "Bulboasa");

    p1.afiseaza();
    p2.afiseaza();
    p3.afiseaza();
    Planta::afiseazaNrPlante();

    cout << endl;

    // Testare GHIVECI
    Ghiveci g1;
    Ghiveci g2("Ceramica", "Patrat");
    Ghiveci g3("Metal", 20, 25, "Oval");

    g1.afiseaza();
    g2.afiseaza();
    g3.afiseaza();
    Ghiveci::afiseazaNrGhivece();

    cout << endl;

    // Testare GRADINAR
    GradinAR gr1;
    GradinAR gr2("Adrian", "Peisagist");
    GradinAR gr3("Gusa", 35, 10, "Horticultor");

    gr1.afiseaza();
    gr2.afiseaza();
    gr3.afiseaza();
    GradinAR::afiseazaNrGradinari();

    return 0;
}
