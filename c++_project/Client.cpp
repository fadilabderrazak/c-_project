#include "Client.h"

Client::Client(string nom, string prenom, int age, string adresse, string email, string numeroClient, double totalAchats, string typeClient, double nbreAchats)
	:Personne(nom, prenom, age, adresse, email), numeroClient(numeroClient), totalAchats(totalAchats), typeClient(typeClient), nbreAchats(nbreAchats)
{
}
void Client::afficherInfo() const
{
	cout << "-------Client Info:-------" << endl;
	Personne::afficherInfo();
	cout << "Numero Client: " << numeroClient << endl;
	cout << "Total Achats: " << totalAchats << endl;
	cout << "Type Client: " << typeClient << endl;
	cout << "Nombre Achats: " << nbreAchats << endl;
    cout << "---------------------------------------" << endl;
}

void Client::ajouterAchat(double montant)
{
    if (montant > 0) {
        totalAchats += montant;
        nbreAchats++;
        determinerTypeClient();
        cout << "Achat de " << montant << " DH ajoute pour le client "
            << numeroClient << endl;
        cout << "Nouveau total: " << totalAchats << " DH\n";
    }
    else {
        cout << "Montant invalide!\n";
    }
}

bool Client::isnumeroClient(const string& num) const
{
	return numeroClient == num;
}

bool Client::istypeClient(const string& type) const
{
	return typeClient == type;
}

void Client::determinerTypeClient()
{
    if (totalAchats >= 50000) {
        typeClient = "VIP";
    }
    else if (totalAchats >= 20000) {
        typeClient = "Premium";
    }
    else {
        typeClient = "Normal";
	}
}

void Client::sasir()
{
    cout << "Saisir les informations du client:\n";
    cout << "Nom: ";
    string nom;
    cin >> nom;
    cout << "Prenom: ";
    string prenom;
    cin >> prenom;
    cout << "Age: ";
    int age;
    cin >> age;
    cout << "Adresse: ";
    string adresse;
    cin >> adresse;
    cout << "Email: ";
    string email;
    cin >> email;
    cout << "Numero Client: ";
    cin >> numeroClient;
    totalAchats = 0;
    nbreAchats = 0;
	typeClient = "Normal";
}

double Client::getTotalAchats() const
{
    return totalAchats;
}

Client::~Client()
{

}
