#include "Entreprise.h"
Entreprise::Entreprise(int capacite, int capaciteProd,int capaciteCli,int capaciteCom,int capacitefac)
{
	this->capacite = capacite;
	this->taille = 0;
	this->employes = new Employe * [capacite];
	for (int i = 0; i < taille; i++) {
		this->employes[i] = nullptr;
	}
	this->capaciteProd = capaciteProd;
	this->tailleProd = 0;
	this->produits = new Produit * [capaciteProd];
	for (int i = 0; i < tailleProd; i++) {
		this->produits[i] = nullptr;
	}
	this->capaciteCli = capaciteCli;
	this->tailleCli = 0;
	this->clients = new Client * [capaciteCli];
	for (int i = 0; i < tailleCli; i++) {
		this->clients[i] = nullptr;
	}
	this->capaciteCom = capaciteCom;
	this->tailleCom = 0;
	this->commandes = new Commande * [capaciteCom];
	for (int i = 0; i < tailleCom; i++) {
		this->commandes[i] = nullptr;
	}
	this->capaciteFac = capacitefac;
	this->tailleFac = 0;
	this->factures = new Facture * [capaciteFac];
	for (int i = 0; i < tailleFac; i++) {
		this->factures[i] = nullptr;
	}
}

void Entreprise::ajouterEmploye(Employe* employe)
{
	if (taille >= capacite) {
		cout << "Capacite maximale atteinte. Impossible d'ajouter un nouvel employe." << endl;
		return;
	}
	employes[taille++] = employe;
	cout << "Employe ajoute avec succes." << endl;
}

void Entreprise::supprimerEmploye(string id)
{
	for(int i = 0; i < taille; i++) {
		if(employes[i]->isIdMatch(id)) {
			delete employes[i];
			for(int j = i; j < taille - 1; j++) {
				employes[j] = employes[j + 1];
			}
			employes[--taille] = nullptr;
			cout << "Employe supprime avec succes." << endl;
			return;
		}
	}
	cout << "Aucun employe trouve avec l'ID: " << id << endl;
}

void Entreprise::afficherTousLesEmployes()const
{
	if(taille == 0) {
		cout << "Aucun employe a afficher." << endl;
		return;
	}
	for(int i = 0; i < taille; i++) {
		employes[i]->afficherInfo();
	}
}

void Entreprise::afficherEmploye(string id)const
{

	for(int i = 0; i < taille; i++) {
		if(employes[i]->isIdMatch(id)) {
			employes[i]->afficherInfo();
			return;
		}
	}
	cout << "Aucun employe trouve avec l'ID: " << id << endl;
}

void Entreprise::calculerSalaireTotal() const
{
	double total = 0;
	for(int i = 0; i < taille; i++) {
		total += employes[i]->calculerSalaire();
	}
	cout << "Salaire total de tous les employes: " << total << endl;
}

void Entreprise::ajouterProduit(Produit* produit)
{
	if (tailleProd >= capaciteProd) {
		cout << "Capacite maximale atteinte. Impossible d'ajouter un nouveau produit." << endl;
		return;
	}
	produits[tailleProd++] = produit;
	cout << "Produit ajoute avec succes." << endl;
}
void Entreprise::supprimerProduit(string ref)
{
	for(int i = 0; i < tailleProd; i++) {
		if(produits[i]->isRefMatch(ref)) {
			delete produits[i];
			for(int j = i; j < tailleProd - 1; j++) {
				produits[j] = produits[j + 1];
			}
			produits[--tailleProd] = nullptr;
			cout << "Produit supprime avec succes." << endl;
			return;
		}
	}
	cout << "Aucun produit trouver avec le Refference: " << ref << endl;
}

void Entreprise::afficherTousLesProduits() const
{
	if(tailleProd == 0) {
		cout << "Aucun produit a afficher." << endl;
		return;
	}
	for(int i = 0; i < tailleProd; i++) {
		produits[i]->afficherprod();
	}
}

void Entreprise::afficherProduit(string ref) const
{
	for(int i = 0; i < tailleProd; i++) {
		if(produits[i]->isRefMatch(ref)) {
			produits[i]->afficherprod();
			return;
		}
	}
	cout << "Aucun produit trouver avec le Refference: " << ref << endl;
}

void Entreprise::calculerValeurStock() const
{
	double valeurStock = 0;
	for(int i = 0; i < tailleProd; i++) {
		valeurStock += produits[i]->getPrixAchat() * produits[i]->getquantite();
	}
	cout << "Valeur totale du stock: " << valeurStock << endl;
}

Produit* Entreprise::rechercherProduit(string ref) const
{
	for(int i = 0; i < tailleProd; i++) {
		if(produits[i]->isRefMatch(ref)) {
			return produits[i];
		}
	}
	return nullptr;
}

void Entreprise::traiterVente(string idEmp, string refProd)
{
	Commercial*Vendeur = nullptr;
	for(int i = 0; i < taille; i++) {
		if(employes[i]->isIdMatch(idEmp)) {
		Vendeur = dynamic_cast<Commercial*>(employes[i]);
			break;
		}
	}
	if(!Vendeur) {
		cout << "Aucun employe commercial trouver avec l'ID: " << idEmp << endl;
		return;
	}
	Produit* produitVendu = nullptr;
	for(int i = 0; i < tailleProd; i++) {
		if(produits[i]->isRefMatch(refProd)) {
			produitVendu = produits[i];
			break;
		}
	}
	if(!produitVendu) {
		cout << "Aucun produit trouver avec le Refference: " << refProd << endl;
		return;
	}
	double montantVente = produitVendu->vendreProduit(1);
	if(montantVente > 0) {
		trisorerie += montantVente;
		cout << "Vente traitee avec succes par l'employe ID: " << idEmp << ". Montant: " << montantVente << endl;
	}
}

void Entreprise::afficherTrisorerie() const
{
	cout << "---- Trisorerie de l'Entreprise ----" << endl;
	cout << "solde actuelle : " << trisorerie <<" dh" << endl;
}

void Entreprise::ajouterClient(Client* client)
{
	if (tailleCli >= capaciteCli) {
		cout << "Capacite maximale atteinte. Impossible d'ajouter un nouveau client." << endl;
		return;
	}
	clients[tailleCli++] = client;
	cout << "Client ajoute avec succes." << endl;
}

void Entreprise::supprimerClient(string numeroClient)
{
	for(int i = 0; i < tailleCli; i++) {
		if(clients[i]->isnumeroClient(numeroClient)) {
			delete clients[i];
			for(int j = i; j < tailleCli - 1; j++) {
				clients[j] = clients[j + 1];
			}
			clients[--tailleCli] = nullptr;
			cout << "Client supprime avec succes." << endl;
			return;
		}
	}
	cout << "Aucun client trouve avec le numero: " << numeroClient << endl;
}

void Entreprise::afficherTousLesClients() const
{
	if(tailleCli == 0) {
		cout << "Aucun client a afficher." << endl;
		return;
	}
	for(int i = 0; i < tailleCli; i++) {
		clients[i]->afficherInfo();
	}
}

void Entreprise::afficherClient(string numeroClient) const
{
	for(int i = 0; i < tailleCli; i++) {
		if(clients[i]->isnumeroClient(numeroClient)) {
			clients[i]->afficherInfo();
			return;
		}
	}
	cout << "Aucun client trouve avec le numero: " << numeroClient << endl;
}

Client* Entreprise::rechercherClient(string numeroClient) const
{
	for(int i = 0; i < tailleCli; i++) {
		if(clients[i]->isnumeroClient(numeroClient)) {
			return clients[i];
		}
	}
	return nullptr;
}

void Entreprise::modifierClient(string numeroClient, double montantAchat)
{
	Client* client = rechercherClient(numeroClient);
	if(client) {
		cout << "====Modification client====" << endl;
		client->sasir();
		cout << "Client modifie avec succes." << endl;
	} else {
		cout << "Aucun client trouve avec le numero: " << numeroClient << endl;
	}
}

void Entreprise::enregistrerVenteClient(string numeroClient, double montantAchat)
{
	Client* client = rechercherClient(numeroClient);
	if(client) {
		client->ajouterAchat(montantAchat);
		trisorerie += montantAchat;
		cout << "Vente enregistree pour le client numero: " << numeroClient << endl;
	} else {
		cout << "Aucun client trouve avec le numero: " << numeroClient << endl;
	}
}

void Entreprise::afficherstatistiquesClients() const
{
	int countVIP = 0, countPremium = 0, countNormal = 0;
	double totalCA = 0;
	for(int i = 0; i < tailleCli; i++) {
		if(clients[i]->istypeClient("VIP")) {
			countVIP++;
		} else if(clients[i]->istypeClient("Premium")) {
			countPremium++;
		} else {
			countNormal++;
		}
		totalCA += clients[i]->getTotalAchats();
	}
	cout << "---- Statistiques des Clients ----" << endl;
	cout << "Nombre total de clients: " << tailleCli << endl;
	cout << "Nombre de clients VIP: " << countVIP << endl;
	cout << "Nombre de clients Premium: " << countPremium << endl;
	cout << "Nombre de clients Normaux: " << countNormal << endl;
	cout << "Chiffre d'Affaires Total: " << totalCA << " DH" << endl;
	cout << "======================================" << endl;
}

void Entreprise::ajouterCommande(Commande* commande)
{
	if (tailleCom >= capaciteCom) {
		cout << "Capacite maximale atteinte. Impossible d'ajouter une nouvelle commande." << endl;
		return;
	}
	commandes[tailleCom++] = commande;
	cout << "Commande ajoutee avec succes." << endl;
}

void Entreprise::supprimerCommande(string numeroCommande)
{
	for(int i = 0; i < tailleCom; i++) {
		if(commandes[i]->isnumeroCommande(numeroCommande)) {
			delete commandes[i];
			for(int j = i; j < tailleCom - 1; j++) {
				commandes[j] = commandes[j + 1];
			}
			commandes[--tailleCom] = nullptr;
			cout << "Commande supprimee avec succes." << endl;
			return;
		}
	}
	cout << "Aucune commande trouvee avec le numero: " << numeroCommande << endl;
}

void Entreprise::afficherToutesLesCommandes() const
{
	if(tailleCom == 0) {
		cout << "Aucune commande a afficher." << endl;
		return;
	}
	for(int i = 0; i < tailleCom; i++) {
		commandes[i]->afficherCom();
	}
}

void Entreprise::afficherCommande(string numeroCommande) const
{
	for(int i = 0; i < tailleCom; i++) {
		if(commandes[i]->isnumeroCommande(numeroCommande)) {
			commandes[i]->afficherCom();
			return;
		}
	}
	cout << "Aucune commande trouvee avec le numero: " << numeroCommande << endl;
}

void Entreprise::afficherCommandesClient(string numeroClient) const
{
	bool found = false;
	for(int i = 0; i < tailleCom; i++) {
		if(commandes[i]->isClient(numeroClient)) {
			commandes[i]->afficherCom();
			found = true;
		}
	}
	if(!found) {
		cout << "Aucune commande trouvee pour le client numero: " << numeroClient << endl;
	}
}

void Entreprise::afficherCommandesProduit(string refProduit) const
{
	bool found = false;
	for(int i = 0; i < tailleCom; i++) {
		if(commandes[i]->isProduit(refProduit)) {
			commandes[i]->afficherCom();
			found = true;
		}
	}
	if(!found) {
		cout << "Aucune commande trouvee pour le produit reference: " << refProduit << endl;
	}
}

void Entreprise::comfirmerCommande(string numeroCommande)
{
	Commande* commande = rechercherCommande(numeroCommande);
	if(commande) {
		commande->confirmer();
		cout << "Commande confirmee avec succes pour le numero: " << numeroCommande << endl;
	} else {
		cout << "Aucune commande trouvee avec le numero: " << numeroCommande << endl;
	}
}

void Entreprise::livrerCommande(string numeroCommande)
{
	Commande* commande = rechercherCommande(numeroCommande);
	if (commande) {
		commande->livrer();
		Produit* produit = rechercherProduit(commande->getRefProduit());
		if (produit) {
			produit->mettreAJourQuantite(-1 * commande->getMontantTotal() / produit->calculerMarge());
		}
		Client* client = rechercherClient(commande->getNumeroClient());
		if (client) {
			client->ajouterAchat(commande->getMontantTotal());
		}
		trisorerie += commande->getMontantTotal();
		commande->livrer();
	}else{
		cout << "Aucune commande trouvee avec le numero: " << numeroCommande << endl;
	}
}
void Entreprise::annulerCommande(string numeroCommande)
{
	Commande* commande = rechercherCommande(numeroCommande);
	if(commande) {
		commande->annuler();
		cout << "Commande annulee avec succes pour le numero: " << numeroCommande << endl;
	} else {
		cout << "Aucune commande trouvee avec le numero: " << numeroCommande << endl;
	}
}

Commande* Entreprise::rechercherCommande(string numeroCommande) const
{
	for(int i = 0; i < tailleCom; i++) {
		if(commandes[i]->isnumeroCommande(numeroCommande)) {
			return commandes[i];
		}
	}
	return nullptr;
}

void Entreprise::afficherStatistiquesCommandes() const
{
	int countConfirmee = 0, countLivree = 0, countAnnulee = 0;
	double totalMontant = 0;	 
	for(int i = 0; i < tailleCom; i++) {
		if(commandes[i]->isstatut("Confirmee")) {
			countConfirmee++;
		} else if(commandes[i]->isstatut("Livree")) {
			countLivree++;
		} else if(commandes[i]->isstatut("Annulee")) {
			countAnnulee++;
		}
		totalMontant += commandes[i]->getMontantTotal();
	}
	cout << "---- Statistiques des Commandes ----" << endl;
	cout << "Nombre total de commandes: " << tailleCom << endl;
	cout << "Nombre de commandes Confirmees: " << countConfirmee << endl;
	cout << "Nombre de commandes Livrees: " << countLivree << endl;
	cout << "Nombre de commandes Annulees: " << countAnnulee << endl;
	cout << "Montant total des commandes: " << totalMontant << " DH" << endl;
	cout << "======================================" << endl;
}

void Entreprise::ajouterFacture(Facture* facture)
{
	if (tailleFac >= capaciteFac) {
		cout << "Capacite maximale atteinte. Impossible d'ajouter une nouvelle facture." << endl;
		return;
	}
	factures[tailleFac++] = facture;
	cout << "Facture ajoutee avec succes." << endl;
}

void Entreprise::supprimerFacture(string numero)
{
	for(int i = 0; i < tailleFac; i++) {
		if(factures[i]->isNumeroMatch(numero)) {
			delete factures[i];
			for(int j = i; j < tailleFac - 1; j++) {
				factures[j] = factures[j + 1];
			}
			factures[--tailleFac] = nullptr;
			cout << "Facture supprimee avec succes." << endl;
			return;
		}
	}
	cout << "Aucune facture trouvee avec le numero: " << numero << endl;
}

void Entreprise::afficherToutesLesFactures() const
{
	if(tailleFac == 0) {
		cout << "Aucune facture a afficher." << endl;
		return;
	}
	for(int i = 0; i < tailleFac; i++) {
		factures[i]->afficherFacture();
	}
}

void Entreprise::afficherFacture(string numero) const
{
	for(int i = 0; i < tailleFac; i++) {
		if(factures[i]->isNumeroMatch(numero)) {
			factures[i]->afficherFacture();
			return;
		}
	}
	cout << "Aucune facture trouvee avec le numero: " << numero << endl;
}

void Entreprise::afficherFacturesClient(string numeroClient) const
{
	bool found = false;
	for(int i = 0; i < tailleFac; i++) {
		if(factures[i]->isPourClient(numeroClient)) {
			factures[i]->afficherFacture();
			found = true;
		}
	}
	if(!found) {
		cout << "Aucune facture trouvee pour le client numero: " << numeroClient << endl;
	}
}

Facture* Entreprise::rechercherFacture(string numero) const
{
	for(int i = 0; i < tailleFac; i++) {
		if(factures[i]->isNumeroMatch(numero)) {
			return factures[i];
		}
	}
	return nullptr;
}

void Entreprise::payerFacture(string numero, double montant, string mode)
{
	Facture* facture = rechercherFacture(numero);
	if(facture) {
		facture->enregistrerPaiement(montant, mode);
		trisorerie += montant;
		cout << "Paiement enregistre pour la facture numero: " << numero << endl;
	} else {
		cout << "Aucune facture trouvee avec le numero: " << numero << endl;
	}
}

void Entreprise::payerFactureComplet(string numero, string mode)
{
	Facture* facture = rechercherFacture(numero);
	if(facture) {
		double resteDu = facture->calculerResteDu();
		facture->payerComplet(mode);
		trisorerie += resteDu;
		cout << "Facture numero: " << numero << " payee en totalite." << endl;
	} else {
		cout << "Aucune facture trouvee avec le numero: " << numero << endl;
	}
}

void Entreprise::afficherStatistiquesFactures() const
{
	int countPayee = 0, countPartiellementPayee = 0, countImpayee = 0;
	double totalMontant = 0, totalPaye = 0;
	for(int i = 0; i < tailleFac; i++) {
		if(factures[i]->estPayee()) {
			countPayee++;
		} else if(factures[i]->getMontantPaye() > 0) {
			countPartiellementPayee++;
		} else {
			countImpayee++;
		}
		totalMontant += factures[i]->getMontantTTC();
		totalPaye += factures[i]->getMontantPaye();
	}
	cout << "---- Statistiques des Factures ----" << endl;
	cout << "Nombre total de factures: " << tailleFac << endl;
	cout << "Nombre de factures Payees: " << countPayee << endl;
	cout << "Nombre de factures Partiellement Payees: " << countPartiellementPayee << endl;
	cout << "Nombre de factures Impayees: " << countImpayee << endl;
	cout << "Montant total des factures: " << totalMontant << " DH" << endl;
	cout << "Montant total paye: " << totalPaye << " DH" << endl;
	cout << "======================================" << endl;
}

Entreprise::~Entreprise()
{
	delete[] this->employes;
	delete[] this->clients;
	delete[] this->produits;
	delete[] this->commandes;
	delete[] this->factures;
}