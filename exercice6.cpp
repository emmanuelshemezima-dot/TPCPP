#include <iostream>
#include <string>
using namespace std;

class Livre {
private:
    string titre;
    string auteur;
    double prix;

public:
    // 🔹 Constructeur par défaut
    Livre() {
        titre = "Inconnu";
        auteur = "Inconnu";
        prix = 0.0;
        cout << "Constructeur par defaut appele." << endl;
    }

    // 🔹 Constructeur paramétré
    Livre(string t, string a, double p) {
        titre = t;
        auteur = a;
        prix = p;
        cout << "Constructeur parametre appele." << endl;
    }

    // 🔹 Constructeur de copie
    Livre(const Livre& autre) {
        titre = autre.titre;
        auteur = autre.auteur;
        prix = autre.prix;
        cout << "Constructeur de copie appele." << endl;
    }

    // 🔹 Destructeur
    ~Livre() {
        cout << "Destructeur appele pour le livre : " << titre << endl;
    }

    // 🔹 Méthode d'affichage
    void afficher() const {
        cout << "---------------------------" << endl;
        cout << "Titre  : " << titre << endl;
        cout << "Auteur : " << auteur << endl;
        cout << "Prix   : " << prix << " $" << endl;
        cout << "---------------------------" << endl;
    }
};

// ======== Programme principal ========
int main() {
    cout << "=== Test du constructeur par defaut ===" << endl;
    Livre livre1; // Appel du constructeur par défaut
    livre1.afficher();

    cout << "\n=== Test du constructeur parametre ===" << endl;
    Livre livre2("Les Miserables", "Victor Hugo", 25.5); // Paramétré
    livre2.afficher();

    cout << "\n=== Test du constructeur de copie ===" << endl;
    Livre livre3(livre2); // Copie du livre2
    livre3.afficher();

    cout << "\n=== Fin du programme (destructeurs appeles automatiquement) ===" << endl;

    return 0;
}