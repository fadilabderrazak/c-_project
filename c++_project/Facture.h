#pragma once
#include <iostream>
using namespace std;
class Facture
{
	private:
        string numeroFacture;
        string numeroCommande;
        string dateFacture;
        string numeroClient;
        string refProduit;
        string designationProduit;
        int quantite;
        double prixUnitaire;
        double montantHT;
        double tauxTVA;
        double montantTVA;
        double montantTTC;
        string modePaiement;
        string statutPaiement; 
        double montantPaye;
public:
    Facture();
    Facture(string numeroFacture, string numeroCommande, string dateFacture, string numeroClient,
            string refProduit, string designationProduit, int quantite, double prixUnitaire, double tauxTVA,
            string modePaiement, string statutPaiement);
    void afficherFacture() const;
    void saisirFacture();
    void calculerMontants();
    void enregistrerPaiement(double montant, string mode);
    void payerComplet(string mode);
    bool isNumeroMatch(const string& searchNumero) const;
    bool isPourCommande(const string& numCommande) const;
    bool isPourClient(const string& numClient) const;
    bool estPayee() const;
    double calculerResteDu() const;
    string getNumeroFacture() const { return numeroFacture; }
    string getNumeroCommande() const { return numeroCommande; }
    string getNumeroClient() const { return numeroClient; }
    double getMontantTTC() const { return montantTTC; }
    double getMontantPaye() const { return montantPaye; }
    string getStatutPaiement() const { return statutPaiement; }
	~Facture();
};

