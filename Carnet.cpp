#include <iostream>
#include <string>

class Contact {
private:
    std::string nom, email, tele;

public:
    Contact(std::string nom) {
        this->nom = nom;
    }

    Contact(std::string nom, std::string tele) {
        this->nom = nom;
        this->tele = tele;
    }

    Contact(std::string nom, std::string tele, std::string email) {
        this->nom = nom;
        this->tele = tele;
        this->email = email;
    }

    void afficher() {
        std::cout << "le nom est : " << nom 
                  << " numero de telephone : " << tele 
                  << " adresse email : " << email << std::endl;
    }
};

int main() {
    Contact c1("AYA");
    Contact c2("AYA", "+212 690205701");
    Contact c3("AYA", "+212 690205701", "aya200567897@gmail.com");

    c1.afficher();
    c2.afficher();
    c3.afficher();

    return 0;
}
