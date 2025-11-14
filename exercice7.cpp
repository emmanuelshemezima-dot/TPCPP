#include <iostream>
#include <string>
using namespace std;

class Voiture {
private:
    string marque;
    string modele;
    static int compteur; // 🔹 attribut statique (partagé par toutes les voitures)

public:
    // 🔹 Constructeur
    Voiture(string m, string mod) {
        marque = m;
        modele = mod;
        compteur++; // chaque fois qu’on crée une voiture, le compteur augmente
        cout << "Voiture creee : " << marque << " " << modele << endl;
    }

    // 🔹 Méthode pour afficher les infos de la voiture
    void afficher() const {
        cout << "Marque : " << marque << ", Modele : " << modele << endl;
    }

    // 🔹 Méthode statique pour afficher le nombre de voitures créées
    static void afficherCompteur() {
        cout << "Nombre total de voitures crees : " << compteur << endl;
    }
};

// 🔹 Initialisation de l’attribut statique (en dehors de la classe)
int Voiture::compteur = 0;

// ======== Programme principal ========
int main() {
    Voiture::afficherCompteur(); // avant toute création

    Voiture v1("Toyota", "Corolla");
    Voiture v2("Peugeot", "208");
    Voiture v3("Tesla", "Model 3");

    cout << "\n=== Liste des voitures ===" << endl;
    v1.afficher();
    v2.afficher();
    v3.afficher();

    cout << "\n=== Compteur global ===" << endl;
    Voiture::afficherCompteur(); // appelée via le nom de la classe

    return 0;
}