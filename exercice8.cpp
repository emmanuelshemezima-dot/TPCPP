#include <iostream>
using namespace std;

class Vecteur2D {
private:
    double x, y;

public:
    // 🔹 Constructeur
    Vecteur2D(double xVal = 0, double yVal = 0) {
        x = xVal;
        y = yVal;
    }

    // 🔹 Surcharge de l’opérateur +
    Vecteur2D operator+(const Vecteur2D& autre) const {
        return Vecteur2D(x + autre.x, y + autre.y);
    }

    // 🔹 Surcharge de l’opérateur -
    Vecteur2D operator-(const Vecteur2D& autre) const {
        return Vecteur2D(x - autre.x, y - autre.y);
    }

    // 🔹 Surcharge de l’opérateur << pour l’affichage
    friend ostream& operator<<(ostream& os, const Vecteur2D& v) {
        os << "(" << v.x << ", " << v.y << ")";
        return os;
    }
};

// ======== Programme principal ========
int main() {
    Vecteur2D v1(3, 4);
    Vecteur2D v2(1, 2);

    cout << "Vecteur 1 : " << v1 << endl;
    cout << "Vecteur 2 : " << v2 << endl;

    Vecteur2D somme = v1 + v2;
    Vecteur2D difference = v1 - v2;

    cout << "\nSomme : " << somme << endl;
    cout << "Difference : " << difference << endl;

    return 0;
}