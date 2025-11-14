#include <iostream>
#include <string>
using namespace std;

class CompteBancaire {
private:
    string numeroCompte;
    string titulaire;
    double solde;

public:
    // Constructeur paramétré
    CompteBancaire(string num, string nom, double montantInitial) {
        numeroCompte = num;
        titulaire = nom;
        solde = montantInitial;
    }

    // Méthode pour déposer de l'argent
    void deposer(double montant) {
        if (montant > 0) {
            solde += montant;
            cout << montant << " Fbu deposes sur le compte." << endl;
        } else {
            cout << "Montant invalide !" << endl;
        }
    }

    // Méthode pour retirer de l'argent
    void retirer(double montant) {
        if (montant > 0 && montant <= solde) {
            solde -= montant;
            cout << montant << " Fbu retires du compte." << endl;
        } else {
            cout << "Retrait impossible (montant invalide ou solde insuffisant)." << endl;
        }
    }

    // Méthode pour afficher les informations du compte
    void afficher() const {
        cout << "------------------------------" << endl;
        cout << "Numero de compte : " << numeroCompte << endl;
        cout << "Titulaire        : " << titulaire << endl;
        cout << "Solde actuel     : " << solde << " Fbu" << endl;
        cout << "------------------------------" << endl;
    }
};

int main() {
    // Création d’un compte
    CompteBancaire compte1("FR12345", "Alice Nduwimana", 1000.0);

    // Affichage initial
    compte1.afficher();

    // Dépôt et retrait
    compte1.deposer(500.0);
    compte1.retirer(300.0);

    // Affichage final
    compte1.afficher();

    return 0;
}