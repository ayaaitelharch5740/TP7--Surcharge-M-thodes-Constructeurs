#include <iostream>
#include <string>
using namespace std;

class Contact {
private:
    string nom, email, tele ;
    
    

public :
  Contact(string nom ){
    this->nom = nom ;
  }

  Contact(string nom , string tele ){
    this->nom = nom ;
    this->tele = tele ;
  }

  Contact(string nom , string tele , string email ){
    this->nom = nom ;
    this->tele = tele ;
    this->email = email ;
  }


   void afficher(){
    cout<<"le nom est :" << nom << " numero de telephone : " << tele << " adresse email : " << email <<endl;
  }

};

int main(){
  Contact c1("AYA");
  Contact c2("AYA","+212 690205701");
  Contact  c3("AYA","+212 690205701","aya200567897@gmail.com");

  c1.afficher();
  c2.afficher();
  c3.afficher();

  return 0;
}