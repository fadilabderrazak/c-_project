#include "Commercial.h"
double Commercial::salairefixe = 4000;
Commercial::Commercial(string nom, string prenom, int age, string adresse, string email, string id, double ventesMensuelles, float commissionRate)
	: Employe(nom, prenom, age, adresse, email, id), ventesMensuelles(ventesMensuelles), commissionRate(commissionRate)
{
}

void Commercial::afficherInfo() const
{
	cout << "---- Commercial Info ----" << endl;
	Employe::afficherInfo();
	cout << "Ventes Mensuelles: " << ventesMensuelles << endl;
	cout << "Taux de Commission: " << commissionRate << endl;
	cout << "Salaire: " << calculerSalaire() <<" dh"<< endl;
}
double Commercial::calculerSalaire() const
{
	return salairefixe + (ventesMensuelles * commissionRate/100);
}

void Commercial::augmenterVentes(double montant)
{
	if (montant < 0)
	{
		cout << "Erreur: Le montant des ventes ne peut pas etre negatif." << endl;
		return;
	}
	ventesMensuelles += montant;
	cout << "Ventes mensuelles augmentees de " << montant << endl;
}

double Commercial::mettreajourSalaireFixe(double nouveauSalaire)
{
	if (nouveauSalaire < 0)
	{
		cout << "Erreur: Le salaire fixe ne peut pas etre negatif." << endl;
		return salairefixe;
	}
	return salairefixe = nouveauSalaire;
}

Commercial::~Commercial()
{

}
