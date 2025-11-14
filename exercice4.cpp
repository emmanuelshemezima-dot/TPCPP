#include <iostream>
#include <cmath>   // pour M_PI
using namespace std;

// ======== Classe de base : Forme ========
class Forme {
public:
    // Méthode virtuelle pure (classe abstraite)
    virtual double aire() const = 0;

    // Destructeur virtuel (bon réflexe en POO)
    virtual ~Forme() {}
};

// ======== Classe dérivée : Cercle ========
class Cercle : public Forme {
private:
    double rayon;

public:
    Cercle(double r) : rayon(r) {}

    double aire() const override {
        return M_PI * rayon * rayon;
    }
};

// ======== Classe dérivée : Rectangle ========
class Rectangle : public Forme {
private:
    double largeur;
    double hauteur;

public:
    Rectangle(double l, double h) : largeur(l), hauteur(h) {}

    double aire() const override {
        return largeur * hauteur;
    }
};

// ======== Programme principal ========
int main() {
    // Création d'objets
    Cercle c1(5.0);
    Rectangle r1(4.0, 3.0);

    // Pointeur de base vers Forme
    Forme* forme;

    // Pointeur vers un cercle
    forme = &c1;
    cout << "Aire du cercle : " << forme->aire() << endl;

    // Pointeur vers un rectangle
    forme = &r1;
    cout << "Aire du rectangle : " << forme->aire() << endl;

    return 0;
}