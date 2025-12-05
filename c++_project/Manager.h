#pragma once
#include "Employe.h"
class Manager :public Employe
{
	private:
		double bonus;
		static double salaireBase;
public:
	Manager(string nom, string prenom, int age, string adresse, string email, string id, double bonus);
	void afficherInfo()const override;
	double calculerSalaire()const override;
	static double mettreajourSalaireBase(double nouveauSalaire);
	void augmenterBonus(double performancescore);
	~Manager();
};

