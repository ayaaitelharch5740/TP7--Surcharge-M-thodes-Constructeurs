#include <iostream>
#include <string>
using namespace std;


class CompteBancaire {
private:
    double solde;
    string codeSecurite;

public:
    
    CompteBancaire() {
        solde = 0.0;
        codeSecurite = "1234"; 
    }

    
    CompteBancaire(double soldeInitial) {
        solde = soldeInitial;
        codeSecurite = "1234";
    }

    
    void afficherSolde() const {
        cout << "Solde actuel : " << solde << " DH" << endl;
    }

    
    void retrait(double montant) {
        if (montant <= 0) {
            cout << " Montant invalide !" << endl;
        } else if (montant > solde) {
            cout << " Solde insuffisant !" << endl;
        } else {
            solde -= montant;
            cout << " Retrait de " << montant << " DH effectué." << endl;
        }
    }

    
    void retrait(double montant, string code) {
        if (code != codeSecurite) {
            cout << " Code de sécurité incorrect !" << endl;
            return;
        }

        if (montant <= 0) {
            cout << " Montant invalide !" << endl;
        } else if (montant > solde) {
            cout << " Solde insuffisant !" << endl;
        } else {
            solde -= montant;
            cout << " Retrait sécurisé de " << montant << " DH effectué." << endl;
        }
    }
};


int main() {
    
    CompteBancaire c1;             
    CompteBancaire c2(1000.0);     

    cout << " Compte 1" << endl;
    c1.afficherSolde();
    c1.retrait(100);               
    c1.afficherSolde();

    cout << "\n Compte 2 " << endl;
    c2.afficherSolde();
    c2.retrait(200);               
    c2.afficherSolde();
    c2.retrait(300, "9999");       
    c2.retrait(300, "1234");       
    c2.afficherSolde();

    return 0;
}
