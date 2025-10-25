#include <iostream>
#include <string>

class CompteBancaire {
private:
    double solde;
    std::string codeSecurite;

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
        std::cout << "Solde actuel : " << solde << " DH" << std::endl;
    }

    void retrait(double montant) {
        if (montant <= 0) {
            std::cout << " Montant invalide !" << std::endl;
        } else if (montant > solde) {
            std::cout << " Solde insuffisant !" << std::endl;
        } else {
            solde -= montant;
            std::cout << " Retrait de " << montant << " DH effectué." << std::endl;
        }
    }

    void retrait(double montant, std::string code) {
        if (code != codeSecurite) {
            std::cout << " Code de sécurité incorrect !" << std::endl;
            return;
        }

        if (montant <= 0) {
            std::cout << " Montant invalide !" << std::endl;
        } else if (montant > solde) {
            std::cout << " Solde insuffisant !" << std::endl;
        } else {
            solde -= montant;
            std::cout << " Retrait sécurisé de " << montant << " DH effectué." << std::endl;
        }
    }
};

int main() {
    CompteBancaire c1;
    CompteBancaire c2(1000.0);

    std::cout << " Compte 1" << std::endl;
    c1.afficherSolde();
    c1.retrait(100);
    c1.afficherSolde();

    std::cout << "\n Compte 2 " << std::endl;
    c2.afficherSolde();
    c2.retrait(200);
    c2.afficherSolde();
    c2.retrait(300, "9999");
    c2.retrait(300, "1234");
    c2.afficherSolde();

    return 0;
}
