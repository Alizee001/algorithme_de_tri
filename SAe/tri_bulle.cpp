#include "tri_bulle.h"
#include <vector>

int triBulle(std::vector<int>& T) {
    int taille = T.size(); // Taille du tableau
    int nbComparaisons = 0; // Compteur de comparaisons

    for (int i = taille - 1; i >= 1; --i) { // Boucle extérieure
        for (int j = 0; j < i; ++j) {       // Boucle intérieure
            ++nbComparaisons;               // Incrémenter le compteur à chaque comparaison
            if (T[j + 1] < T[j]) {          // Comparaison des éléments adjacents
                // Échange des éléments
                std::swap(T[j], T[j + 1]);
            }
        }
    }

    return nbComparaisons; // Retourner le nombre de comparaisons
}
