#include <iostream>
#include <cstring>
using namespace std;

// ================= CLASA PLANTA =================
class Planta {
private:
    string nume;
    int varsta;
    float inaltime;
    static int nrPlante;
    const string specie;
    string* culoare;

public:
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

    // Constructor de copiere
    Planta(const Planta& p) : specie(p.specie) {
        nume = p.nume;
        varsta = p.varsta;
        inaltime = p.inaltime;
        culoare = new string(*p.culoare);
        nrPlante++;
    }

    // Destructor
    ~Planta() {
        delete culoare;
    }

    // Getteri
    string getNume() const { return nume; }
    int getVarsta() const { return varsta; }
    float getInaltime() const { return inaltime; }
    string getSpecie() const { return specie; }
    string getCuloare() const { return *culoare; }

    // Setteri
    void setNume(string n) { nume = n; }
    void setVarsta(int v) { varsta = v; }
    void setInaltime(float i) { inaltime = i; }
    void setCuloare(string c) { *culoare = c; }

    // Static
    static int getNrPlante() { return nrPlante; }

    void afiseaza() const {
        cout << "Planta: " << nume << ", varsta: " << varsta
            << ", inaltime: " << inaltime << " cm, specie: " << specie
            << ", culoare: " << *culoare << endl;
    }

    friend void schimbaCuloarePlanta(Planta& p, string nouaCuloare);
};
int Planta::nrPlante = 0;


// ================= CLASA GHIVECI =================
class Ghiveci {
private:
    string material;
    float diametru;
    float inaltime;
    static int nrGhivece;
    const string forma;
    float* capacitate;

public:
    Ghiveci() : forma("Rotund") {
        material = "Plastic";
        diametru = 10;
        inaltime = 12;
        capacitate = new float(0.5f);
        nrGhivece++;
    }

    Ghiveci(string m, string f) : forma(f) {
        material = m;
        diametru = 15;
        inaltime = 18;
        capacitate = new float(1.0f);
        nrGhivece++;
    }

    Ghiveci(string m, float d, float i, string f) : forma(f) {
        material = m;
        diametru = d;
        inaltime = i;
        capacitate = new float((d * i) / 1000.0f);
        nrGhivece++;
    }

    // Constructor de copiere
    Ghiveci(const Ghiveci& g) : forma(g.forma) {
        material = g.material;
        diametru = g.diametru;
        inaltime = g.inaltime;
        capacitate = new float(*g.capacitate);
        nrGhivece++;
    }

    ~Ghiveci() {
        delete capacitate;
    }

    // Getteri
    string getMaterial() const { return material; }
    float getDiametru() const { return diametru; }
    float getInaltime() const { return inaltime; }
    string getForma() const { return forma; }
    float getCapacitate() const { return *capacitate; }

    // Setteri
    void setMaterial(string m) { material = m; }
    void setDiametru(float d) { diametru = d; }
    void setInaltime(float i) { inaltime = i; }
    void setCapacitate(float c) { *capacitate = c; }

    // Static
    static int getNrGhivece() { return nrGhivece; }

    void afiseaza() const {
        cout << "Ghiveci din " << material << ", forma: " << forma
            << ", diametru: " << diametru << " cm, inaltime: " << inaltime
            << " cm, capacitate: " << *capacitate << " litri" << endl;
    }

    friend float calculeazaVolumGhiveci(const Ghiveci& g);
};
int Ghiveci::nrGhivece = 0;


// ================= CLASA GRADINAR =================
class GradinAR {
private:
    string nume;
    int varsta;
    int experienta;
    static int nrGradinari;
    const string specializare;
    string* unelte;

public:
    GradinAR() : specializare("Generalist") {
        nume = "Anonim";
        varsta = 18;
        experienta = 0;
        unelte = new string("Fara unelte");
        nrGradinari++;
    }

    GradinAR(string n, string sp) : specializare(sp) {
        nume = n;
        varsta = 25;
        experienta = 2;
        unelte = new string("Foarfeca");
        nrGradinari++;
    }

    GradinAR(string n, int v, int e, string sp) : specializare(sp) {
        nume = n;
        varsta = v;
        experienta = e;
        unelte = new string("Sapa si lopata");
        nrGradinari++;
    }

    // Constructor de copiere
    GradinAR(const GradinAR& gr) : specializare(gr.specializare) {
        nume = gr.nume;
        varsta = gr.varsta;
        experienta = gr.experienta;
        unelte = new string(*gr.unelte);
        nrGradinari++;
    }

    ~GradinAR() {
        delete unelte;
    }

    // Getteri
    string getNume() const { return nume; }
    int getVarsta() const { return varsta; }
    int getExperienta() const { return experienta; }
    string getSpecializare() const { return specializare; }
    string getUnelte() const { return *unelte; }

    // Setteri
    void setNume(string n) { nume = n; }
    void setVarsta(int v) { varsta = v; }
    void setExperienta(int e) { experienta = e; }
    void setUnelte(string u) { *unelte = u; }

    // Static
    static int getNrGradinari() { return nrGradinari; }

    void afiseaza() const {
        cout << "Gradinar: " << nume << ", varsta: " << varsta
            << ", experienta: " << experienta << " ani, specializare: " << specializare
            << ", unelte: " << *unelte << endl;
    }
};
int GradinAR::nrGradinari = 0;


// ================= FUNCȚII GLOBALE PRIETENE =================
void schimbaCuloarePlanta(Planta& p, string nouaCuloare) {
    *p.culoare = nouaCuloare;
    cout << "Culoarea plantei " << p.nume << " a fost schimbata in " << *p.culoare << endl;
}

float calculeazaVolumGhiveci(const Ghiveci& g) {
    float volum = (3.14f * (g.diametru / 2) * (g.diametru / 2) * g.inaltime) / 1000.0f;
    cout << "Volumul estimat al ghiveciului (" << g.forma << ") este " << volum << " litri" << endl;
    return volum;
}


// ===================== MAIN ======================
int main() {
    // Obiecte pentru PLANTA
    Planta p1;
    Planta p2("Trandafir", "Flori");
    Planta p3("Lalea", 2, 25.5f, "Bulboasa");
    Planta p4 = p3; // constructor de copiere

    p1.afiseaza();
    p2.afiseaza();
    p3.afiseaza();
    p4.afiseaza();
    cout << "Numar total plante: " << Planta::getNrPlante() << endl;

    schimbaCuloarePlanta(p2, "Albastra");

    cout << endl;

    // Obiecte pentru GHIVECI
    Ghiveci g1;
    Ghiveci g2("Ceramica", "Patrat");
    Ghiveci g3("Metal", 20, 25, "Oval");
    Ghiveci g4 = g2;

    g1.afiseaza();
    g2.afiseaza();
    g3.afiseaza();
    g4.afiseaza();
    cout << "Numar total ghivece: " << Ghiveci::getNrGhivece() << endl;

    calculeazaVolumGhiveci(g3);

    cout << endl;

    // Obiecte pentru GRADINAR
    GradinAR gr1;
    GradinAR gr2("Adrian", "Peisagist");
    GradinAR gr3("Gusa", 35, 10, "Horticultor");
    GradinAR gr4 = gr3;

    gr1.afiseaza();
    gr2.afiseaza();
    gr3.afiseaza();
    gr4.afiseaza();
    cout << "Numar total gradinari: " << GradinAR::getNrGradinari() << endl;

    cout << endl;
    cout << "Test get/set pentru gr2:" << endl;
    gr2.setVarsta(30);
    cout << gr2.getNume() << " are acum varsta de " << gr2.getVarsta() << " ani." << endl;

    return 0;
}
