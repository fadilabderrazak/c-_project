#include "Commande.h"

Commande::Commande()
{
	numeroCommande = "";
	dateCommande = "";
	numeroClient = "";
	refProduit = "";
	quantite = 0;
	prixUnitaire = 0.0;
	montantTotal = 0.0;
	statutCommande = "En attente";
}

Commande::Commande(string numeroCommande, string dateCommande, string numeroClient, string refProduit, int quantite, double prixUnitaire, double montantTotal, string statutCommande)
	:numeroCommande(numeroCommande), dateCommande(dateCommande), numeroClient(numeroClient), refProduit(refProduit), quantite(quantite), prixUnitaire(prixUnitaire)
{
	this->montantTotal = quantite * prixUnitaire;
	statutCommande = "En attente";
}

void Commande::afficherCom() const
{
	cout << "-------Commande Info:-------" << endl;
	cout << "Numero Commande: " << numeroCommande << endl;
	cout << "Date Commande: " << dateCommande << endl;
	cout << "Numero Client: " << numeroClient << endl;
	cout << "Ref Produit: " << refProduit << endl;
	cout << "Quantite: " << quantite << endl;
	cout << "Prix Unitaire: " << prixUnitaire << endl;
	cout << "Montant Total: " << montantTotal << endl;
	cout << "Statut Commande: " << statutCommande << endl;
}

void Commande::saisirCom()
{
	cout << "Saisir les informations de la commande:\n";
	cout << "Numero Commande: ";
	cin >> numeroCommande;
	cout << "Date Commande: ";
	cin >> dateCommande;
	cout << "Numero Client: ";
	cin >> numeroClient;
	cout << "Ref Produit: ";
	cin >> refProduit;
	cout << "Quantite: ";
	cin >> quantite;
	cout << "Prix Unitaire: ";
	cin >> prixUnitaire;
	montantTotal = quantite * prixUnitaire;
	statutCommande = "En attente";
}

void Commande::confirmer()
{
		if (statutCommande == "En attente") {
			statutCommande = "Confirmee";
			cout << "Commande confirmee." << endl;
		}
		else {
			cout << "La commande ne peut pas etre confirmee." << endl;
		}
}

void Commande::livrer()
{
	if(statutCommande == "Confirmee") {
		statutCommande = "Livree";
		cout << "Commande livree." << endl;
	}
	else {
		cout << "La commande ne peut pas etre livree." << endl;
	}
}

void Commande::annuler()
{
	if (statutCommande != "livree") {
		statutCommande = "Annulee";
		cout << "Commande " << numeroCommande << " annulee avec succes!"<<endl;
	}
	else {
		cout << "Impossible d'annuler une commande deja livree!" << endl;
	}
}

bool Commande::isnumeroCommande(const string& num) const
{
	return numeroCommande == num;
}

bool Commande::isClient(const string& num) const
{
	return numeroClient == num;
}

bool Commande::isstatut(const string& statut) const
{
	return statutCommande == statut;
}

bool Commande::isProduit(const string& ref) const
{
	return refProduit == ref;
}

void Commande::mettreAJourStatut(const string& nouveauStatut)
{
	statutCommande = nouveauStatut;
}

double Commande::getMontantTotal() const
{
	return montantTotal;
}

string Commande::getRefProduit() const
{
	return refProduit;
}

string Commande::getNumeroClient() const
{
	return numeroClient;
}

Commande::~Commande()
{

}
