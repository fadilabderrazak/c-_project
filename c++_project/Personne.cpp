#include "Personne.h"

Personne::Personne(string nom, string prenom, int age, string adresse, string email):
	nom(nom), prenom(prenom), age(age), adresse(adresse), email(email)
{
}

void Personne::afficherInfo()const
{
	cout << "Nom: " << nom << endl;
	cout << "Prenom: " << prenom << endl;
	cout << "Age: " << age << endl;
	cout << "Adresse: " << adresse << endl;
	cout << "Email: " << email << endl;
}

Personne::~Personne()
{
}
