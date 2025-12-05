#include "Manager.h"
double Manager::salaireBase = 5000;
Manager::Manager(string nom, string prenom, int age, string adresse, string email, string id, double bonus)
	: Employe(nom, prenom, age, adresse, email, id), bonus(bonus)
{
}

void Manager::afficherInfo()const
{
	cout << "---- Manager Info ----" << endl;
	Employe::afficherInfo();
	cout << "Bonus: " << bonus << endl;
	cout << "salaire: " << calculerSalaire() <<" dh" << endl;
}

double Manager::calculerSalaire()const
{
	return salaireBase + bonus;
}

double Manager::mettreajourSalaireBase(double nouveauSalaire)
{
	if (nouveauSalaire < 0)
	{
		cout << "Erreur: Le salaire de base ne peut pas etre negatif." << endl;
		return salaireBase;
	}
	return salaireBase = nouveauSalaire;
}

void Manager::augmenterBonus(double performancescore)
{
	if (performancescore > 90)
	{
		bonus += 1000;
		cout << "Bonus augmente de 1000 " << endl;
	}
	else if (performancescore > 50)
	{
		bonus += 500;
		cout << "Bonus augmene de 500 " << endl;
	}
	else 
	{
		cout << "Perfomance score est bas,aucune augmentation de bonus." << endl;
	}
}

Manager::~Manager()
{

}
