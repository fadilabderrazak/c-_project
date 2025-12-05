#pragma once
#include "Employe.h"
class Commercial :public Employe
{
private:
	double ventesMensuelles;
	float commissionRate;
	static double salairefixe;
public:
	Commercial(string nom, string prenom, int age, string adresse, string email, string id, double ventesMensuelles, float commissionRate);
	void afficherInfo()const override;
	double calculerSalaire()const override;
	void augmenterVentes(double montant);
	static double mettreajourSalaireFixe(double nouveauSalaire);
	~Commercial();
};

