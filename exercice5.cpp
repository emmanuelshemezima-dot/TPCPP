#include <iostream>
#include <string>
using namespace std;

// ======== Classe abstraite : Employe ========
class Employe {
protected:
    string nom;
    double salaireBase;

public:
    // Constructeur
    Employe(string n, double s) : nom(n), salaireBase(s) {}

    // Méthode pure virtuelle : rend la classe abstraite
    virtual double calculerSalaire() const = 0;

    // Méthode virtuelle pour afficher les infos
    virtual void afficher() const {
        cout << "Nom : " << nom << endl;
        cout << "Salaire de base : " << salaireBase << " Fbu" << endl;
    }

    // Destructeur virtuel
    virtual ~Employe() {
        cout << "Destruction de l'employe : " << nom << endl;
    }
};

// ======== Classe dérivée : Ingenieur ========
class Ingenieur : public Employe {
private:
    double prime;

public:
    Ingenieur(string n, double s, double p)
        : Employe(n, s), prime(p) {}

    double calculerSalaire() const override {
        return salaireBase + prime;
    }

    void afficher() const override {
        cout << "[Ingenieur]" << endl;
        Employe::afficher();
        cout << "Prime : " << prime << " Fbu" << endl;
        cout << "Salaire total : " << calculerSalaire() << " Fbu" << endl;
        cout << "-----------------------------" << endl;
    }
};

// ======== Classe dérivée : Commercial ========
class Commercial : public Employe {
private:
    double commission;
    int ventes;

public:
    Commercial(string n, double s, double c, int v)
        : Employe(n, s), commission(c), ventes(v) {}

    double calculerSalaire() const override {
        return salaireBase + (commission * ventes);
    }

    void afficher() const override {
        cout << "[Commercial]" << endl;
        Employe::afficher();
        cout << "Commission par vente : " << commission << " Fb" << endl;
        cout << "Nombre de ventes : " << ventes << endl;
        cout << "Salaire total : " << calculerSalaire() << " Fb" << endl;
        cout << "-----------------------------" << endl;
    }
};

// ======== Programme principal ========
int main() {
    // Tableau dynamique de pointeurs vers Employe
    Employe* employes[3];

    employes[0] = new Ingenieur("Mandela ", 2500, 600);
    employes[1] = new Commercial("Bob Martin", 1800, 50, 30);
    employes[2] = new Ingenieur("Charles Durand", 3000, 800);

    // Affichage des salaires de chaque employé
    for (int i = 0; i < 3; ++i) {
        employes[i]->afficher();
    }

    // Libération de la mémoire
    for (int i = 0; i < 3; ++i) {
        delete employes[i]; // appelle automatiquement le bon destructeur
    }

    return 0;
}