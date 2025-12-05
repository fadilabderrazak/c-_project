#pragma once
#include "Employe.h"
class Worker : public Employe
{
	private:
	double heuresTravaillees;
	static double tauxHoraire;
public:
	Worker(string nom, string prenom, int age, string adresse, string email, string id, double heuresTravaillees);
		void afficherInfo()const override;
		double calculerSalaire()const override;
		static double mettreajourTauxHoraire(double nouveauTaux);
		void modifierHeures(double heures);
		void afficherHeures() const;
		~Worker();
};

