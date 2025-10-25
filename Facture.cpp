#include <iostream>
#include <string>
#include <vector>
using namespace std;


class Article {
public :
    string nom;
    int quantite;
    double prix;
    double tva;


    Article(string nom, double prix) {
        this->nom = nom;
        this->prix = prix;
        this->quantite = 1;
        this->tva = 0.0;
    }

    Article(string nom, double prix, int quantite) {
        this->nom = nom;
        this->prix = prix;
        this->quantite = quantite;
        this->tva = 0.0;
    }

    Article(string nom, double prix, int quantite, double tva) {
        this->nom = nom;
        this->prix = prix;
        this->quantite = quantite;
        this->tva = tva;
    }

    
    double total() const {
        return prix * quantite * (1.0 + tva / 100.0);
    }
};


class Facture {
private:
    vector<Article> articles;

public:
    
    void ajouterArticle(string nom, double prix) {
        articles.push_back(Article(nom, prix));
    }

    void ajouterArticle(string nom, double prix, int quantite) {
        articles.push_back(Article(nom, prix, quantite));
    }

    void ajouterArticle(string nom, double prix, int quantite, double tva) {
        articles.push_back(Article(nom, prix, quantite, tva));
    }

    
    void afficherTotal() const {
        double total = 0.0;
        cout << "\n Détail de la facture \n";
        for (const auto &a : articles) {
            double sousTotal = a.total();
            cout << "Nom: " << a.nom
                 << "  PU: " << a.prix
                 << "  Qte: " << a.quantite
                 << "  TVA: " << a.tva << "%"
                 << "  Sous-total: " << sousTotal << " DH\n";
            total += sousTotal;
        }
        
        cout << "Total à payer : " << total << " DH\n";
    }
};


int main() {
    Facture f;

    f.ajouterArticle("Stylo", 5.0);                   
    f.ajouterArticle("Cahier", 10.0, 3);              
     f.ajouterArticle("Clé USB", 50.0, 2, 20.0);       

    f.afficherTotal();

    return 0;
}