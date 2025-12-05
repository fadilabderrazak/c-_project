#include "Employe.h"

Employe::Employe(string nom, string prenom, int age, string adresse, string email, string id)
	: Personne(nom, prenom, age, adresse, email), id(id)
	{

}
void Employe::afficherInfo()const
{
	Personne::afficherInfo();
	cout << "ID Employe: " << id << endl;
}
bool Employe::isIdMatch(const string& searchId) const
{
	return id == searchId;
}
Employe::~Employe()
{

}