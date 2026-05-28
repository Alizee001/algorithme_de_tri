#include "TriBulleOpti.h"

int triABullesOptimise(std::vector<int>& T) {
    int taille = T.size(); // Taille du tableau
    int nbComparaisons = 0; // Compteur de comparaisons

    for (int i = taille - 1; i >= 1; --i) { // Boucle extérieure
        bool tableauTrie = true;  // Drapeau pour savoir si le tableau est déjà trié

        for (int j = 0; j < i; ++j) {  // Boucle intérieure
            ++nbComparaisons;          // Incrémenter le compteur de comparaisons
            if (T[j + 1] < T[j]) {     // Comparaison des éléments adjacents
                // Échange des éléments
                std::swap(T[j], T[j + 1]);
                tableauTrie = false;   // Si un échange est effectué, le tableau n'est pas trié
            }
        }

        // Si aucune permutation n'a été effectuée, le tableau est déjà trié
        if (tableauTrie) {
            break;  // Fin du tri, le tableau est déjà trié
        }
    }

    return nbComparaisons; // Retourner le nombre de comparaisons
}