#pragma once
#include "Personne.h"
class Client :public Personne
{
private:
    string numeroClient;
    double totalAchats;
    string typeClient;
	double nbreAchats;
public:
    Client(string nom, string prenom, int age, string adresse, string email,
        string numeroClient, double totalAchats, string typeClient,double nbreAchats);
    void afficherInfo() const override;
	void ajouterAchat(double montant);
	bool isnumeroClient(const string& num) const;
	bool istypeClient(const string& type) const;
	void determinerTypeClient();
    void sasir();
	double getTotalAchats() const;
	~Client() override;
};

