#include "Facture.h"

Facture::Facture()
{
	numeroFacture = "";
	numeroCommande = "";
	dateFacture = "";
	numeroClient = "";
	refProduit = "";
	designationProduit = "";
	quantite = 0;
	prixUnitaire = 0.0;
	montantHT = 0.0;
	tauxTVA = 0.2;
	montantTVA = 0.0;
	montantTTC = 0.0;
	modePaiement = "";
	statutPaiement = "Impayee";
	montantPaye = 0.0;
}

Facture::Facture(string numeroFacture, string numeroCommande, string dateFacture, string numeroClient, string refProduit, string designationProduit, int quantite, double prixUnitaire, double tauxTVA, string modePaiement, string statutPaiement)
	:numeroFacture(numeroFacture), numeroCommande(numeroCommande), dateFacture(dateFacture), numeroClient(numeroClient), refProduit(refProduit), designationProduit(designationProduit), quantite(quantite), prixUnitaire(prixUnitaire), tauxTVA(tauxTVA), modePaiement(modePaiement), statutPaiement(statutPaiement)
{
	montantHT = quantite * prixUnitaire;
	montantTVA = montantHT * tauxTVA;
	montantTTC = montantHT + montantTVA;
	montantPaye = 0.0;
}

void Facture::afficherFacture() const
{
	cout << "-------Facture Info:-------" << endl;
	cout << "Numero Facture: " << numeroFacture << endl;
	cout << "Numero Commande: " << numeroCommande << endl;
	cout << "Date Facture: " << dateFacture << endl;
	cout << "Numero Client: " << numeroClient << endl;
	cout << "Ref Produit: " << refProduit << endl;
	cout << "Designation Produit: " << designationProduit << endl;
	cout << "Quantite: " << quantite << endl;
	cout << "Prix Unitaire: " << prixUnitaire << endl;
	cout << "Montant HT: " << montantHT << endl;
	cout << "Taux TVA: " << tauxTVA * 100 << "%" << endl;
	cout << "Montant TVA: " << montantTVA << endl;
	cout << "Montant TTC: " << montantTTC << endl;
	cout << "Mode Paiement: " << modePaiement << endl;
	cout << "Statut Paiement: " << statutPaiement << endl;
	cout << "Montant Paye: " << montantPaye << endl;
}

void Facture::saisirFacture()
{
	cout << "Saisir les informations de la facture:\n";
	cout << "Numero Facture: ";
	cin >> numeroFacture;
	cout << "Numero Commande: ";
	cin >> numeroCommande;
	cout << "Date Facture: ";
	cin >> dateFacture;
	cout << "Numero Client: ";
	cin >> numeroClient;
	cout << "Ref Produit: ";
	cin >> refProduit;
	cout << "Designation Produit: ";
	cin >> designationProduit;
	cout << "Quantite: ";
	cin >> quantite;
	cout << "Prix Unitaire: ";
	cin >> prixUnitaire;
	cout << "Taux TVA (en pourcentage): ";
	double tauxTVAPourcentage;
	cin >> tauxTVAPourcentage;
	tauxTVA = tauxTVAPourcentage / 100.0;
	calculerMontants();
	cout << "Mode Paiement: ";
	cin >> modePaiement;
	statutPaiement = "Impayee";
	montantPaye = 0.0;
}

void Facture::calculerMontants()
{
	montantHT = quantite * prixUnitaire;
	montantTVA = montantHT * tauxTVA;
	montantTTC = montantHT + montantTVA;
}

void Facture::enregistrerPaiement(double montant, string mode)
{
	if (montant <= 0) {
		cout << "paiement invalide!" << endl;
		return;
	}
	montantPaye += montant;
	modePaiement = mode;
	if (montantPaye >= montantTTC) {
		statutPaiement = "Payee";
		montantPaye = montantTTC;
	} else {
		statutPaiement = "Partiellement payee";
	}
	cout << "Paiement de " << montant << " enregistree via " << mode << "." << endl;
}

void Facture::payerComplet(string mode)
{
	double resteDu = calculerResteDu();
	if (resteDu <= 0) {
		cout << "Facture deja payee!\n";
		return;
	}
	montantPaye = montantTTC;
	modePaiement = mode;
	statutPaiement = "Payee";
	cout << "Facture " << numeroFacture << " payee en totalite!"<<endl;
	cout << "Montant paye: " << montantTTC << " DH" << endl;
	cout << "Mode de paiement: " << modePaiement << endl;
}

bool Facture::isNumeroMatch(const string& searchNumero) const
{
	return numeroFacture == searchNumero;
}

bool Facture::isPourCommande(const string& numCommande) const
{
	return numeroCommande == numCommande;
}

bool Facture::isPourClient(const string& numClient) const
{
	return numeroClient == numClient;
}

bool Facture::estPayee() const
{
	return statutPaiement == "Payee";
}

double Facture::calculerResteDu() const
{
	return montantTTC - montantPaye;
}

Facture::~Facture()
{

}
