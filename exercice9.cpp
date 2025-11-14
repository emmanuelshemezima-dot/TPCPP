#include <iostream>
#include <string>
using namespace std;

// ======== Classe de base 1 : Musicien ========
class Musicien {
protected:
    string nom;
    string instrument;

public:
    Musicien(string n = "Inconnu", string inst = "Aucun")
        : nom(n), instrument(inst) {}

    void afficherMusicien() const {
        cout << "Nom : " << nom << endl;
        cout << "Instrument : " << instrument << endl;
    }
};

// ======== Classe de base 2 : Chanteur ========
class Chanteur {
protected:
    string nomChanteur;   // attention : pour éviter le conflit avec Musicien::nom
    string tessiture;

public:
    Chanteur(string n = "Inconnu", string t = "Inconnue")
        : nomChanteur(n), tessiture(t) {}

    void afficherChanteur() const {
        cout << "Nom (chanteur) : " << nomChanteur << endl;
        cout << "Tessiture : " << tessiture << endl;
    }
};

// ======== Classe dérivée : Artiste ========
class Artiste : public Musicien, public Chanteur {
public:
    Artiste(string n, string inst, string t)
        : Musicien(n, inst), Chanteur(n, t) {}

    void afficher() const {
        cout << "=== Informations sur l'artiste ===" << endl;
        cout << "Nom : " << nom << endl; // on choisit le nom du musicien
        cout << "Instrument : " << instrument << endl;
        cout << "Tessiture : " << tessiture << endl;
    }
};

// ======== Programme principal ========
int main() {
    Artiste a1("Emmanuel", "Guitare", "Tenor");

    a1.afficher();

    return 0;
}