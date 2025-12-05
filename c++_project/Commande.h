#pragma once
#include <iostream>
using namespace std;
class Commande
{
	private:
	string numeroCommande;
	string dateCommande;
	string numeroClient;
	string refProduit;
	int quantite;
	double prixUnitaire;
	double montantTotal;
	string statutCommande;
public:
	Commande();
	Commande(string numeroCommande, string dateCommande, string numeroClient, string refProduit, int quantite, double prixUnitaire, double montantTotal, string statutCommande);
	void afficherCom() const;
	void saisirCom();
	void confirmer();
	void livrer();
	void annuler();
	bool isnumeroCommande(const string& num) const;
	bool isClient(const string& num) const;
	bool isstatut(const string& statut) const;
	bool isProduit(const string& ref) const;
	void mettreAJourStatut(const string& nouveauStatut);
	double getMontantTotal() const;
	string getRefProduit() const;
	string getNumeroClient() const;
	~Commande();
};

