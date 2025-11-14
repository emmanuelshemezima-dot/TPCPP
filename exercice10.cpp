#include <iostream>
#include <string>
using namespace std;

// ======== Template de classe ========
template <typename T>
class Boite {
private:
    T element;  // élément générique stocké

public:
    // Constructeur
    Boite(T e) : element(e) {}

    // Méthode pour afficher le contenu
    void afficher() const {
        cout << "Contenu de la boîte : " << element << endl;
    }
};

// ======== Programme principal ========
int main() {
    // Boîte d'entiers
    Boite<int> boiteInt(42);
    boiteInt.afficher();

    // Boîte de chaînes de caractères
    Boite<string> boiteString("Bonjour");
    boiteString.afficher();

    // Boîte de nombres à virgule
    Boite<double> boiteDouble(3.14159);
    boiteDouble.afficher();

    return 0;
}