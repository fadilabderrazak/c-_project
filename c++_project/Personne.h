#pragma once
#include <iostream>
using namespace std;
class Personne
{
private:
	string nom;
	string prenom;
	int age;
	string adresse;
	string email;
public:
	Personne(string nom, string prenom, int age, string adresse, string email);
	virtual void afficherInfo()const=0;
	virtual ~Personne();
};

