#pragma once
#include "Employe.h"
#include "Commercial.h"
#include "Produit.h"
#include "Client.h"
#include "Commande.h"
#include "Facture.h"
class Entreprise
{
private:
	Employe** employes;
	int capacite;
	int taille;
	Produit** produits;
	int capaciteProd;
	int tailleProd;
	double trisorerie= 10000;
	Client** clients;
	int capaciteCli;
	int tailleCli;
	Commande** commandes;
	int capaciteCom;
	int tailleCom;
	Facture** factures;
	int capaciteFac;
	int tailleFac;
public:
	Entreprise(int capacite, int capaciteProd, int capaciteCli,int capaciteCom,int capacitefac);
	// Employe management
	void ajouterEmploye(Employe* employe);
	void supprimerEmploye(string id);
	void afficherTousLesEmployes()const;
	void afficherEmploye(string id)const;
	void calculerSalaireTotal()const;
	// Produit management
	void ajouterProduit(Produit* produit);
	void supprimerProduit(string ref);
	void afficherTousLesProduits() const;
	void afficherProduit(string ref) const;
	void calculerValeurStock() const;
	Produit* rechercherProduit(string ref) const;
	void traiterVente(string idEmp, string refProd);
	void afficherTrisorerie() const;
	//  Client management
	void ajouterClient(Client* client);
	void supprimerClient(string numeroClient);
	void afficherTousLesClients() const;
	void afficherClient(string numeroClient) const;
	Client* rechercherClient(string numeroClient) const;
	void modifierClient(string numeroClient, double montantAchat);
	void enregistrerVenteClient(string numeroClient, double montantAchat);
	void afficherstatistiquesClients() const;
	// Commande management
	void ajouterCommande(Commande* commande);
	void supprimerCommande(string numeroCommande);
	void afficherToutesLesCommandes() const;
	void afficherCommande(string numeroCommande) const;
	void afficherCommandesClient(string numeroClient) const;
	void afficherCommandesProduit(string refProduit) const;
	void comfirmerCommande(string numeroCommande);
	void livrerCommande(string numeroCommande);
	void annulerCommande(string numeroCommande);
	Commande* rechercherCommande(string numeroCommande) const;
	void afficherStatistiquesCommandes() const;
	// Facture management
	void ajouterFacture(Facture* facture);
	void supprimerFacture(string numero);
	void afficherToutesLesFactures() const;
	void afficherFacture(string numero) const;
	void afficherFacturesClient(string numeroClient) const;
	Facture* rechercherFacture(string numero) const;
	void payerFacture(string numero, double montant, string mode);
	void payerFactureComplet(string numero, string mode);
	void afficherStatistiquesFactures() const;
	~Entreprise();
};

