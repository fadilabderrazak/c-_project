#pragma once
#include "Personne.h"
class Employe : public Personne
{
private:
	string id;
public:
	Employe(string nom, string prenom, int age, string adresse, string email, string id);
	virtual double calculerSalaire()const = 0;
	virtual void afficherInfo()const = 0;
	bool isIdMatch(const string& searchId)const;
	virtual ~Employe();
};

