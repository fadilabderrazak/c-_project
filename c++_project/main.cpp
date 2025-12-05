// c++_project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include "Entreprise.h"
#include "Manager.h"
#include "Worker.h"
#include "Commercial.h"
#include <string>


void menuPrincipal(Entreprise& entreprise);
void menuEmployes(Entreprise& entreprise);
void menuClients(Entreprise& entreprise);
void menuProduits(Entreprise& entreprise);
void menuCommandes(Entreprise& entreprise);
void menuFactures(Entreprise& entreprise);
void menuRapports(Entreprise& entreprise);

int main() {
    Entreprise maEntreprise(50, 100, 50, 100, 100);

    Manager* m1 = new Manager("Dupont", "Jean", 45, "123 Rue A", "jean.dupont@email.com", "M1", 1000);
    Worker* w1 = new Worker("Martin", "Sophie", 30, "456 Rue B", "sophie.martin@email.com", "W1", 80);
    Commercial* c1 = new Commercial("Bernard", "Luc", 35, "789 Rue C", "bernard.luc@email.com", "C1", 5000, 10);

    maEntreprise.ajouterEmploye(m1);
    maEntreprise.ajouterEmploye(w1);
    maEntreprise.ajouterEmploye(c1);

    Produit* p1 = new Produit("P001", "Laptop Dell", 3000, 4500, 20);
    Produit* p2 = new Produit("P002", "Souris Logitech", 50, 80, 100);
    maEntreprise.ajouterProduit(p1);
    maEntreprise.ajouterProduit(p2);

    Client* cl1 = new Client("Durand", "Claire", 28, "321 Rue D", "durand.claire@email.com","c32", 500, "Normal", 4);
    maEntreprise.ajouterClient(cl1);

    menuPrincipal(maEntreprise);

    return 0;
}

void menuPrincipal(Entreprise& entreprise) {
    int choix;

    do {
        cout << "\n";
        cout << "==========================================\n";
        cout << "||        SYSTEME ERP - ENTREPRISE       ||\n";
        cout << "==========================================\n";
        cout << "  1. Gestion des Employes\n";
        cout << "  2. Gestion des Clients\n";
        cout << "  3. Gestion des Produits\n";
        cout << "  4. Gestion des Commandes\n";
        cout << "  5. Gestion des Factures\n";
        cout << "  6. Rapports et Statistiques\n";
        cout << "  7. Afficher Tresorerie\n";
        cout << "  0. Quitter\n";
        cout << "==========================================\n";
        cout << "Votre choix: ";
        cin >> choix;
        switch (choix) {
        case 1: menuEmployes(entreprise); break;
        case 2: menuClients(entreprise); break;
        case 3: menuProduits(entreprise); break;
        case 4: menuCommandes(entreprise); break;
        case 5: menuFactures(entreprise); break;
        case 6: menuRapports(entreprise); break;
        case 7: entreprise.afficherTrisorerie(); break;
        case 0: cout << "\nMerci d'avoir utilise le systeme ERP!\n"; break;
        default: cout << "\nChoix invalide!\n";
        }
    } while (choix != 0);
}

void menuEmployes(Entreprise& entreprise) {
    int choix;
    string id;

    do {
        cout << "\n========================================\n";
        cout << "||      GESTION DES EMPLOYES             ||\n";
        cout << "==========================================\n";
        cout << "  1. Ajouter un employe\n";
        cout << "     - Manager\n";
        cout << "     - Worker\n";
        cout << "     - Commercial\n";
        cout << "  2. Afficher tous les employes\n";
        cout << "  3. Rechercher un employe\n";
        cout << "  4. Supprimer un employe\n";
        cout << "  5. Calculer salaire total\n";
        cout << "  0. Retour\n";
        cout << "==========================================\n";
        cout << "Votre choix: ";
        cin >> choix;
        cin.ignore();

        switch (choix) {
        case 1: {
            int type;
            cout << "\nType d'employe:\n";
            cout << "1. Manager\n";
            cout << "2. Worker\n";
            cout << "3. Commercial\n";
            cout << "Choix: ";
            cin >> type;
            cin.ignore();

            string nom, prenom, adresse, email, id;
            int age;
            cout << "Nom: ";
            cin >> nom;
            cout << "Prenom: ";
            cin >> prenom;
            cout << "Age: ";
            cin >> age;
            cout << "Adresse: ";
            cin >> adresse;
            cout << "Email: ";
            cin >> email ;
            cout << "ID: ";
            cin >> id ;
            if (type == 1) {
                double bonus;
                cout << "Bonus: ";
                cin >> bonus;
                Manager* m = new Manager(nom, prenom, age, adresse, email, id, bonus);
                entreprise.ajouterEmploye(m);
            }
            else if (type == 2) {
                double heures;
                cout << "Heures travaillees: ";
                cin >> heures;
                Worker* w = new Worker(nom, prenom, age, adresse, email, id, heures);
                entreprise.ajouterEmploye(w);
            }
            else if (type == 3) {
                double ventes;
                float commission;
                cout << "Ventes mensuelles: ";
                cin >> ventes;
                cout << "Taux de commission (%): ";
                cin >> commission;
                Commercial* c = new Commercial(nom, prenom, age, adresse, email, id, ventes, commission);
                entreprise.ajouterEmploye(c);
            }
            break;
        }
        case 2:
            entreprise.afficherTousLesEmployes();
            break;
        case 3:
            cout << "ID de l'employe: ";
            cin >> id;
            entreprise.afficherEmploye(id);
            break;
        case 4:
            cout << "ID de l'employe a supprimer: ";
            cin >> id;
            entreprise.supprimerEmploye(id);
            break;
        case 5:
            entreprise.calculerSalaireTotal();
            break;
        case 0:
            cout << "Retour au menu principal...\n";
            break;
        default:
            cout << "Choix invalide!\n";
        }
    } while (choix != 0);
}

void menuClients(Entreprise& entreprise) {
    int choix;
    string numero;

    do {
        cout << "\n========================================\n";
        cout << "||      GESTION DES CLIENTS             ||\n";
        cout << "==========================================\n";
        cout << "  1. Ajouter un client\n";
        cout << "  2. Afficher tous les clients\n";
        cout << "  3. Rechercher un client\n";
        cout << "  4. Modifier un client\n";
        cout << "  5. Supprimer un client\n";
        cout << "  6. Enregistrer une vente\n";
        cout << "  7. Statistiques clients\n";
        cout << "  0. Retour\n";
        cout << "============================================\n";
        cout << "Votre choix: ";
        cin >> choix;
        cin.ignore();

        switch (choix) {
        case 1:
            {
                string nom, prenom, adresse, email, numeroClient;
                int age;
                double totalAchats;
                cout << "Nom: ";
                cin >> nom;
                cout << "Prenom: ";
                cin >> prenom;
                cout << "Age: ";
                cin >> age;
                cout << "Adresse: ";
                cin >> adresse;
                cout << "Email: ";
                cin >> email ;
                cout << "Numero Client: ";
                cin >> numeroClient ;
                cout << "Total Achats initial (0 si nouveau client): ";
                cin >> totalAchats ;
                Client* cl = new Client(nom, prenom, age, adresse, email, numeroClient, totalAchats, "Normal", 0);
                entreprise.ajouterClient(cl);
                break;
		}
        case 2:
            entreprise.afficherTousLesClients();
            break;
        case 3:
            cout << "Numero du client: ";
            cin >> numero;
            entreprise.afficherClient(numero);
            break;
        case 4:
            cout << "Numero du client a modifier: ";
            cin >> numero;
            entreprise.modifierClient(numero, 0);
            break;
        case 5:
            cout << "Numero du client a supprimer: ";
            cin >> numero;
            entreprise.supprimerClient(numero);
            break;
        case 6: {
            double montant;
            cout << "Numero du client: ";
            cin >> numero;
            cout << "Montant de la vente: ";
            cin >> montant;
            entreprise.enregistrerVenteClient(numero, montant);
            break;
        }
        case 7:
            entreprise.afficherstatistiquesClients();
            break;
        case 0:
            cout << "Retour au menu principal...\n";
            break;
        default:
            cout << "Choix invalide!\n";
        }
    } while (choix != 0);
}

void menuProduits(Entreprise& entreprise) {
    int choix;
    string ref;

    do {
        cout << "\n========================================\n";
        cout << "||      GESTION DES PRODUITS             ||\n";
        cout << "==========================================\n";
        cout << "  1. Ajouter un produit\n";
        cout << "  2. Afficher tous les produits\n";
        cout << "  3. Rechercher un produit\n";
        cout << "  4. Supprimer un produit\n";
        cout << "  5. Calculer valeur du stock\n";
        cout << "  0. Retour\n";
        cout << "============================================\n";
        cout << "Votre choix: ";
        cin >> choix;
        switch (choix) {
        case 1: {
            string ref, nom;
            double prixAchat, prixVente;
            int quantite;
            cout << "Reference: ";
            cin >> ref;
            cin.ignore();
            cout << "Nom: ";
            getline(cin, nom);
            cout << "Prix d'achat: ";
            cin >> prixAchat;
            cout << "Prix de vente: ";
            cin >> prixVente;
            cout << "Quantite: ";
            cin >> quantite;
            Produit* p = new Produit(ref, nom, prixAchat, prixVente, quantite);
            entreprise.ajouterProduit(p);
            break;
        }
        case 2:
            entreprise.afficherTousLesProduits();
            break;
        case 3:
            cout << "Reference du produit: ";
            cin >> ref;
            entreprise.afficherProduit(ref);
            break;
        case 4:
            cout << "Reference du produit a supprimer: ";
            cin >> ref;
            entreprise.supprimerProduit(ref);
            break;
        case 5:
            entreprise.calculerValeurStock();
            break;
        case 0:
            cout << "Retour au menu principal...\n";
            break;
        default:
            cout << "Choix invalide!\n";
        }
    } while (choix != 0);
}

void menuCommandes(Entreprise& entreprise) {
    int choix;
    string numero;

    do {
        cout << "\n========================================\n";
        cout << "||    GESTION DES COMMANDES             ||\n";
        cout << "==========================================\n";
        cout << "  1. Ajouter une commande\n";
        cout << "  2. Afficher toutes les commandes\n";
        cout << "  3. Rechercher une commande\n";
        cout << "  4. Afficher commandes d'un client\n";
        cout << "  5. Afficher commandes d'un produit\n";
        cout << "  6. Confirmer une commande\n";
        cout << "  7. Livrer une commande\n";
        cout << "  8. Annuler une commande\n";
        cout << "  9. Supprimer une commande\n";
        cout << " 10. Statistiques commandes\n";
        cout << "  0. Retour\n";
        cout << "=======================================\n";
        cout << "Votre choix: ";
        cin >> choix;
        cin.ignore();

        switch (choix) {
        case 1: {
            Commande* cmd = new Commande();
            cmd->saisirCom();
            entreprise.ajouterCommande(cmd);
            break;
        }
        case 2:
            entreprise.afficherToutesLesCommandes();
            break;
        case 3:
            cout << "Numero de commande: ";
            cin >> numero;
            entreprise.afficherCommande(numero);
            break;      
        case 4:
            cout << "Numero du client: ";
            cin >> numero;
            entreprise.afficherCommandesClient(numero);
            break;
        case 5:
            cout << "Reference du produit: ";
            cin >> numero;
            entreprise.afficherCommandesProduit(numero);
            break;
        case 6:
            cout << "Numero de commande a confirmer: ";
            cin >> numero;
            entreprise.comfirmerCommande(numero);
            break;
        case 7:
            cout << "Numero de commande a livrer: ";
            cin >> numero;
            entreprise.livrerCommande(numero);
            break;
        case 8:
            cout << "Numero de commande a annuler: ";
            cin >> numero;
            entreprise.annulerCommande(numero);
            break;
        case 9:
            cout << "Numero de commande a supprimer: ";
            cin >> numero;
            entreprise.supprimerCommande(numero);
            break;
        case 10:
            entreprise.afficherStatistiquesCommandes();
            break;
        case 0:
            cout << "Retour au menu principal...\n";
            break;
        default:
            cout << "Choix invalide!\n";
        }
    } while (choix != 0);
}

void menuFactures(Entreprise& entreprise) {
    int choix;
    string numero;

    do {
        cout << "\n========================================\n";
        cout << "||     GESTION DES FACTURES              ||\n";
        cout << "==========================================\n";
        cout << "  1. Ajouter une facture\n";
        cout << "  2. Afficher toutes les factures\n";
        cout << "  3. Rechercher une facture\n";
        cout << "  4. Afficher factures d'un client\n";
        cout << "  5. Payer une facture (partiel)\n";
        cout << "  6. Payer une facture (complet)\n";
        cout << "  7. Supprimer une facture\n";
        cout << "  8. Statistiques factures\n";
        cout << "  0. Retour\n";
        cout << "======================================\n";
        cout << "Votre choix: ";
        cin >> choix;
        cin.ignore();

        switch (choix) {
        case 1: {
            Facture* fac = new Facture();
            fac->saisirFacture();
            entreprise.ajouterFacture(fac);
            break;
        }
        case 2:
            entreprise.afficherToutesLesFactures();
            break;
        case 3:
            cout << "Numero de facture: ";
            cin >> numero;
            entreprise.afficherFacture(numero);
            break;
        case 4:
            cout << "Numero du client: ";
            cin >> numero;
            entreprise.afficherFacturesClient(numero);
            break;
        case 5: {
            string mode;
            double montant;
            cout << "Numero de facture: ";
            cin >> numero;
            cout << "Montant a payer: ";
            cin >> montant;
            cout << "Mode de paiement: ";
            cin >> mode;
            entreprise.payerFacture(numero, montant, mode);
            break;
        }
        case 6: {
            string mode;
            cout << "Numero de facture: ";
            cin >> numero;
            cout << "Mode de paiement: ";
            cin >> mode;
            entreprise.payerFactureComplet(numero, mode);
            break;
        }
        case 7:
            cout << "Numero de facture a supprimer: ";
            cin >> numero;
            entreprise.supprimerFacture(numero);
            break;
        case 8:
            entreprise.afficherStatistiquesFactures();
            break;
        case 0:
            cout << "Retour au menu principal...\n";
            break;
        default:
            cout << "Choix invalide!\n";
        }
    } while (choix != 0);
}

void menuRapports(Entreprise& entreprise) {
    int choix;

    do {
        cout << "\n========================================\n";
        cout << "||    RAPPORTS ET STATISTIQUES            ||\n";
        cout << "==========================================\n";
        cout << "  1. Statistiques Employes\n";
        cout << "  2. Statistiques Clients\n";
        cout << "  3. Statistiques Produits\n";
        cout << "  4. Statistiques Commandes\n";
        cout << "  5. Statistiques Factures\n";
        cout << "  6. Tresorerie\n";
        cout << "  0. Retour\n";
        cout << "===========================================\n";
        cout << "Votre choix: ";
        cin >> choix;

        switch (choix) {
        case 1:
            entreprise.calculerSalaireTotal();
            break;
        case 2:
            entreprise.afficherstatistiquesClients();
            break;
        case 3:
            entreprise.calculerValeurStock();
            break;
        case 4:
            entreprise.afficherStatistiquesCommandes();
            break;
        case 5:
            entreprise.afficherStatistiquesFactures();
            break;
        case 6:
            entreprise.afficherTrisorerie();
            break;
        case 0:
            cout << "Retour au menu principal...\n";
            break;
        default:
            cout << "Choix invalide!\n";
        }
    } while (choix != 0);
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
