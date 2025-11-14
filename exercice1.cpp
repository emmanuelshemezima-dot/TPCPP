#include <iostream>
using namespace std;

class Rectangle {
private:
    double largeur;  // attribut privé
    double hauteur;  // attribut privé

public:
    // Constructeur paramétré
    Rectangle(double l, double h) {
        largeur = l;
        hauteur = h;
    }

    // Méthode pour calculer la surface
    double surface() const {
        return largeur * hauteur;
    }
};

int main() {
    // Création de deux rectangles
    Rectangle rect1(5.0, 3.0);
    Rectangle rect2(10.0, 4.5);

    // Affichage des surfaces
    cout << "Surface du rectangle 1 : " << rect1.surface() << endl;
    cout << "Surface du rectangle 2 : " << rect2.surface() << endl;

    return 0;
}