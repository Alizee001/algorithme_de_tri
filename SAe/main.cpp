

// ajouter le nouveau tri 

#include "tri_selection.h"
#include "tri_bulle.h"
#include "TriBulleOpti.h"
#include "triPeigne.h"
#include "tri_rapide.h"
#include "tri_cocktail.h"


#include "fonctions.h"
#include <iostream>
#include <vector>
#include <fstream>
#include <sstream>
#include <cmath>
using namespace std;


void ecrireEnCsv(const std::string& nomFichier, const std::vector<std::string>& lignes) {
    std::ofstream fichier(nomFichier);
    for (const auto& ligne : lignes) {
        fichier << ligne << endl;
    }
    fichier.close();
}


int main() {

    // Initialisation du CSV
    std::vector<std::string> csvLignes;
    csvLignes.push_back("n,Aléatoire,Presque trier,Presque trier début,Presque trier fin,Presque trier début fin,n*ln(n),n**2"); // Entêtes de colonnes


    vector<int> valeur = {10,50,70,100,250,500,750,800,1100};

    for (int i = 0; i < valeur.size(); i++) {
        
        int taille = valeur[i];


        // Affichage des tableaux dans la console


        cout << endl << "Pour une taille de : " << taille ;

        cout << "Test 1: Tableau aleatoire" << endl;
        auto tabAleat = initTabAleat(taille);
        afficherTab(tabAleat);


        // Mettre le nom du type de tri
        //int comparaisonsAleat = triSelection(tabAleat);
        //int comparaisonsAleat = triBulle(tabAleat);
        //int comparaisonsAleat = triABullesOptimise(tabAleat);
        //int comparaisonsAleat = tri_a_peigne(tabAleat);
        //int comparaisonsAleat = tri_rapide(tabAleat);
        int comparaisonsAleat = triCocktail(tabAleat);

        cout << "Comparaisons : " << comparaisonsAleat << endl;

        cout << "Test 2: Tableau presque trie" << endl;
        auto tabPresqueTri = initTabPresqueTri(taille);
        afficherTab(tabPresqueTri);


        // Mettre le nom du type de tri
        //int comparaisonsPresqueTri = triSelection(tabPresqueTri);
        //int comparaisonsPresqueTri = triBulle(tabPresqueTri);
        //int comparaisonsPresqueTri = triABullesOptimise(tabPresqueTri);
        //int comparaisonsPresqueTri = tri_a_peigne(tabPresqueTri);
        //int comparaisonsPresqueTri = tri_rapide(tabPresqueTri);
        int comparaisonsPresqueTri = triCocktail(tabPresqueTri);


        cout << "Comparaisons : " << comparaisonsPresqueTri << endl;


        cout << "Test 3: Tableau presque trie (debut)" << endl;
        auto tabPresqueTriDeb = initTabPresqueTriDeb(taille);
        afficherTab(tabPresqueTriDeb);


        // Mettre le nom du type de tri
        //int comparaisonsPresqueTriDeb = triSelection(tabPresqueTriDeb);
        //int comparaisonsPresqueTriDeb = triBulle(tabPresqueTriDeb);
        //int comparaisonsPresqueTriDeb = triABullesOptimise(tabPresqueTriDeb);
        //int comparaisonsPresqueTriDeb = tri_a_peigne(tabPresqueTriDeb);
        //int comparaisonsPresqueTriDeb = tri_rapide(tabPresqueTriDeb);
        int comparaisonsPresqueTriDeb = triCocktail(tabPresqueTriDeb);


        cout << "Comparaisons : " << comparaisonsPresqueTriDeb << endl;

        // Test 4 : Tableau presque trie a la fin
        cout << "Test 4: Tableau presque trie (fin)" <<endl;
        auto tabPresqueTriFin = initTabPresqueTriFin(taille);
        afficherTab(tabPresqueTriFin);


        // Mettre le nom du type de tri
        //int comparaisonsPresqueTriFin = triSelection(tabPresqueTriFin);
        //int comparaisonsPresqueTriFin = triBulle(tabPresqueTriFin);
        //int comparaisonsPresqueTriFin = triABullesOptimise(tabPresqueTriFin);
        //int comparaisonsPresqueTriFin = tri_a_peigne(tabPresqueTriFin);
        //int comparaisonsPresqueTriFin = tri_rapide(tabPresqueTriFin);
        int comparaisonsPresqueTriFin = triCocktail(tabPresqueTriFin);


        cout << "Comparaisons : " << comparaisonsPresqueTriFin << endl;

        // Test 5 : Tableau presque trie debut et fin
        cout << "Test 5: Tableau presque trie (debut et fin)" << endl;
        auto tabPresqueTriDebFin = initTabPresqueTriDebFin(taille);
        afficherTab(tabPresqueTriDebFin);


        // Mettre le nom du type de tri
        //int comparaisonsPresqueTriDebFin = triSelection(tabPresqueTriDebFin);
        //int comparaisonsPresqueTriDebFin = triBulle(tabPresqueTriDebFin);
        //int comparaisonsPresqueTriDebFin = triABullesOptimise(tabPresqueTriDebFin);
        //int comparaisonsPresqueTriDebFin = tri_a_peigne(tabPresqueTriDebFin);
        //int comparaisonsPresqueTriDebFin = tri_rapide(tabPresqueTriDebFin);
        int comparaisonsPresqueTriDebFin = triCocktail(tabPresqueTriDebFin);


        cout << "Comparaisons : " << comparaisonsPresqueTriDebFin << endl;


        // Ajouter une ligne pour cette taille de tableau et ses résultats dans le CSV
        stringstream ss;
        ss << taille << "," << comparaisonsAleat << "," << comparaisonsPresqueTri << ","
            << comparaisonsPresqueTriDeb << "," << comparaisonsPresqueTriFin << "," << comparaisonsPresqueTriDebFin << "," << taille * log(taille) << "," << taille*taille ;
        csvLignes.push_back(ss.str());
    }
    
    // Enregistrer toutes les lignes dans un fichier CSV
    

    // Changer le nom du fichier
    //string nomFichier = "triSelection.csv";
    //string nomFichier = "triBulle.csv";
    //string nomFichier = "triABullesOptimise.csv";
    //string nomFichier = "tri_a_peigne.csv";
    //string nomFichier = "tri_rapide.csv";
    string nomFichier = "triCocktail.csv";
    ecrireEnCsv(nomFichier, csvLignes);

    cout <<endl <<endl<< "Resultat enregistre dans le fichier : " << nomFichier << endl;

    return 0;
}




/*
// ajouter le nouveau tri 

#include "tri_selection.h"
#include "tri_bulle.h"
#include "TriBulleOpti.h"
#include "triPeigne.h"
#include "tri_rapide.h"

#include "fonctions.h"
#include <iostream>
#include <vector>
#include <fstream>
#include <sstream>
#include <cmath>
using namespace std;

void ecrireEnCsv(const std::string& nomFichier, const std::vector<std::string>& lignes) {
    std::ofstream fichier(nomFichier);
    for (const auto& ligne : lignes) {
        fichier << ligne << endl;
    }
    fichier.close();
}

int main() {
    // Initialisation du CSV
    std::vector<std::string> csvLignes;
    csvLignes.push_back(("n,n*ln(n),n**2,Aléatoire sélection,Presque trier sélection,Presque trier début sélection,Presque trier fin sélection,Presque trier début fin sélection, Aléatoire bulle, Presque trier bulle, Presque trier début bulle, Presque trier fin bulle, Presque trier début fin bulle,Aléatoire bulle optimisée, Presque trier bulle optimisée, Presque trier début bulle optimisée, Presque trier fin bulle optimisée, Presque trier début fin bulle optimisée, Aléatoire peigne, Presque trier peigne, Presque trier début peigne, Presque trier fin peigne, Presque trier début fin peigne, Aléatoire rapide, Presque trier rapide, Presque trier début rapide, Presque trier fin rapide, Presque trier début fin rapide"));

    vector<int> valeur = { 10,50,70,100,250,500,750,800,1100 };

    for (int i = 0; i < valeur.size(); i++) {

        int taille = valeur[i];
        stringstream ss;
        ss << taille;

        // Test 1: Tableau aleatoire
        auto tabAleat = initTabAleat(taille);
        int comparaisonsAleatSelection = triSelection(tabAleat);
        int comparaisonsAleatBulle = triBulle(tabAleat);
        int comparaisonsAleatBullesOptimise = triBulle(tabAleat);
        int comparaisonsAleatPeigne = tri_a_peigne(tabAleat);
        int comparaisonsAleatRapide = tri_rapide(tabAleat);

        // Test 2: Tableau presque trie
        auto tabPresqueTri = initTabPresqueTri(taille);
        int comparaisonsPresqueTriSelection = triSelection(tabPresqueTri);
        int comparaisonsPresqueTriBulle = triBulle(tabPresqueTri);
        int comparaisonsPresqueTriBullesOptimise = triBulle(tabPresqueTri);
        int comparaisonsPresqueTriPeigne = tri_a_peigne(tabPresqueTri);
        int comparaisonsPresqueTriRapide = tri_rapide(tabPresqueTri);

        // Test 3: Tableau presque trie (debut)
        auto tabPresqueTriDeb = initTabPresqueTriDeb(taille);
        int comparaisonsPresqueTriDebSelection = triSelection(tabPresqueTriDeb);
        int comparaisonsPresqueTriDebBulle = triBulle(tabPresqueTriDeb);
        int comparaisonsPresqueTriDebBullesOptimise = triBulle(tabPresqueTriDeb);
        int comparaisonsPresqueTriDebPeigne = tri_a_peigne(tabPresqueTriDeb);
        int comparaisonsPresqueTriDebRapide = tri_rapide(tabPresqueTriDeb);

        // Test 4: Tableau presque trie a la fin
        auto tabPresqueTriFin = initTabPresqueTriFin(taille);
        int comparaisonsPresqueTriFinSelection = triSelection(tabPresqueTriFin);
        int comparaisonsPresqueTriFinBulle = triBulle(tabPresqueTriFin);
        int comparaisonsPresqueTriFinBullesOptimise = triBulle(tabPresqueTriFin);
        int comparaisonsPresqueTriFinPeigne = tri_a_peigne(tabPresqueTriFin);
        int comparaisonsPresqueTriFinRapide = tri_rapide(tabPresqueTriFin);

        // Test 5: Tableau presque trie debut et fin
        auto tabPresqueTriDebFin = initTabPresqueTriDebFin(taille);
        int comparaisonsPresqueTriDebFinSelection = triSelection(tabPresqueTriDebFin);
        int comparaisonsPresqueTriDebFinBulle = triBulle(tabPresqueTriDebFin);
        int comparaisonsPresqueTriDebFinBullesOptimise = triBulle(tabPresqueTriDebFin);
        int comparaisonsPresqueTriDebFinPeigne = tri_a_peigne(tabPresqueTriDebFin);
        int comparaisonsPresqueTriDebFinRapide = tri_rapide(tabPresqueTriDebFin);

        // Ajouter les résultats de cette taille de tableau dans le CSV
        ss << "," << taille * log(taille) << "," << taille * taille
            << "," << comparaisonsAleatSelection << "," << comparaisonsPresqueTriSelection << "," << comparaisonsPresqueTriDebSelection << "," << comparaisonsPresqueTriFinSelection << "," << comparaisonsPresqueTriDebFinSelection
            << "," << comparaisonsAleatBulle << "," << comparaisonsPresqueTriBulle << "," << comparaisonsPresqueTriDebBulle << "," << comparaisonsPresqueTriFinBulle << "," << comparaisonsPresqueTriDebFinBulle
            << "," << comparaisonsAleatBullesOptimise << "," << comparaisonsPresqueTriBullesOptimise << "," << comparaisonsPresqueTriDebBullesOptimise << "," << comparaisonsPresqueTriFinBullesOptimise << "," << comparaisonsPresqueTriDebFinBullesOptimise
            << "," << comparaisonsAleatPeigne << "," << comparaisonsPresqueTriPeigne << "," << comparaisonsPresqueTriDebPeigne << "," << comparaisonsPresqueTriFinPeigne << "," << comparaisonsPresqueTriDebFinPeigne
            << "," << comparaisonsAleatRapide << "," << comparaisonsPresqueTriRapide << "," << comparaisonsPresqueTriDebRapide << "," << comparaisonsPresqueTriFinRapide << "," << comparaisonsPresqueTriDebFinRapide;
        csvLignes.push_back(ss.str());
    }

    // Enregistrer toutes les lignes dans un fichier CSV
    string nomFichier  = "resultats_avec_tous_les_tris.csv";
    ecrireEnCsv(nomFichier, csvLignes);

    cout << endl << "Resultats enregistres dans le fichier : " << nomFichier << endl;

    return 0;
}
*/