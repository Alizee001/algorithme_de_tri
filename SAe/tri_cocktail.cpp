#include <vector>
#include "tri_cocktail.h"

int triCocktail(std::vector<int>& liste) {
    int nbComparaisons = 0;
    bool echange = true;    
    int debut = 0;          
    int fin = liste.size() - 1; 

    while (echange) {
        echange = false;

        for (int i = debut; i < fin; ++i) {
            ++nbComparaisons; 
            if (liste[i] > liste[i + 1]) {
                std::swap(liste[i], liste[i + 1]); 
                echange = true; 
            }
        }
        if (!echange) break; 

        echange = false;
        --fin; 

        for (int i = fin - 1; i >= debut; --i) {
            ++nbComparaisons; 
            if (liste[i] > liste[i + 1]) {
                std::swap(liste[i], liste[i + 1]); 
                echange = true; 
            }
        }
        ++debut; 
    }

    return nbComparaisons;
}

