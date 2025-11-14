#include <iostream>
#include <string>
using namespace std;

// ======== Classe de base : Personne ========
class Personne {
protected:
    string nom;
    int age;

public:
    // Constructeur de la classe Personne
    Personne(string n, int a) {
        nom = n;
        age = a;
    }

    // Méthode d'affichage
    virtual void afficher() const {
        cout << "Nom : " << nom << endl;
        cout << "Age : " << age << " ans" << endl;
    }
};

// ======== Classe dérivée : Etudiant ========
class Etudiant : public Personne {
private:
    string niveauEtude;

public:
    // Constructeur de la classe Etudiant
    Etudiant(string n, int a, string niveau)
        : Personne(n, a)  // Appel du constructeur de la classe de base
    {
        niveauEtude = niveau;
    }

    // Redéfinition (surcharge) de la méthode afficher()
    void afficher() const override {
        cout << "Nom : " << nom << endl;
        cout << "Age : " << age << " ans" << endl;
        cout << "Niveau d'etude : " << niveauEtude << endl;
    }
};

// ======== Programme principal ========
int main() {
    Personne p1("Ruhiza", 30);
    Etudiant e1("Jean Martin", 21, "Licence 3");

    cout << "=== Informations sur la personne ===" << endl;
    p1.afficher();

    cout << "\n=== Informations sur l'etudiant ===" << endl;
    e1.afficher();

    return 0;
}