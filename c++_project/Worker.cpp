#include "Worker.h"
double Worker::tauxHoraire = 50;
Worker::Worker(string nom, string prenom, int age, string adresse, string email, string id, double heuresTravaillees)
	: Employe(nom, prenom, age, adresse, email, id), heuresTravaillees(heuresTravaillees)
{
}

void Worker::afficherInfo()const
{
	cout << "---- Worker Info ----" << endl;
	Employe::afficherInfo();
	cout << "Heures Travaillees: " << heuresTravaillees << endl;
	cout << "Salaire: " << calculerSalaire() <<" dh"<< endl;
}

double Worker::calculerSalaire()const
{
	return heuresTravaillees * tauxHoraire;
}

double Worker::mettreajourTauxHoraire(double nouveauTaux)
{
	if (nouveauTaux < 0)
	{
		cout << "Erreur: Le taux horaire ne peut pas etre negatif." << endl;
		return tauxHoraire;
	}
	return tauxHoraire = nouveauTaux;
}

void Worker::modifierHeures(double heures)
{
	if(heuresTravaillees + heures < 0){
		cout << "Erreur: Les heures travaillees ne peuvent pas etre negatives." << endl;
		return;
	}
	if(heures == 0){
		cout << "Aucune modification des heures travaillees." << endl;
		return;
	}
	if(heures > 40){
		cout << "Attention: Vous avez ajoute plus de 40 heures en une seule fois." << endl;
	}
	heuresTravaillees += heures;
	if (heures > 0){
		cout << "Ajout de " << heures << " heures travaillees." << endl;
	} else {
		cout << "Reduction de " << -heures << " heures travaillees." << endl;
	}
}

void Worker::afficherHeures() const
{
	cout << "Heures travaillees actuelles: " << heuresTravaillees << " heures." << endl;
}

Worker::~Worker()
{
}
