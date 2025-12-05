#pragma once
#include <iostream>
using namespace std;
class Produit
{
private:
	string ref;
	string nom;
	double prixAchat;
	double prixVente;
	int quantite;
public:
	Produit(string ref, string nom, double prixAchat, double prixVente, int quantite);
	void afficherprod()const;
	double calculerMarge()const;
	void mettreAJourQuantite(int quantite);
	double vendreProduit(int quantiteVendue);
	bool isRefMatch(const string& searchRef) const;
	double getPrixAchat() const { return prixAchat; }
	int getquantite() const { return quantite;  }
	~Produit();
};

