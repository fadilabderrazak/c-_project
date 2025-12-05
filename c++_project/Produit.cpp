#include "Produit.h"

Produit::Produit(string ref, string nom, double prixAchat, double prixVente, int quantite)
	: ref(ref), nom(nom), prixAchat(prixAchat), prixVente(prixVente), quantite(quantite)
{
}
void Produit::afficherprod()const
{
	cout << "---- Produit Info ----" << endl;
	cout << "Reference: " << ref << endl;
	cout << "Nom: " << nom << endl;
	cout << "Prix d'Achat: " << prixAchat <<" dh"<< endl;
	cout << "Prix de Vente: " << prixVente <<" dh"<< endl;
	cout << "Quantite en Stock: " << quantite << endl;
}
double Produit::calculerMarge()const
{
	return prixVente - prixAchat;
}

void Produit::mettreAJourQuantite(int quantite)
{
	this->quantite = quantite;
}

double Produit::vendreProduit(int quantiteVendue)
{
	if (quantiteVendue > quantite)
	{
		cout << "Erreur: Quantite insuffisante en stock." << endl;
		return 0.0;
	}
	quantite -= quantiteVendue;
	double totalVente = quantiteVendue * prixVente;
	cout << "Vente reussie de " << quantiteVendue << " unite(s) de " << nom << ". Total: " << totalVente <<" dh"<< endl;
	return totalVente;
}

bool Produit::isRefMatch(const string& searchRef) const
{
	return ref == searchRef;
}

Produit::~Produit()
{
	this->quantite = 0;
}
