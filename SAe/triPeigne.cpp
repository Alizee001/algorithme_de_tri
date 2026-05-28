#include "triPeigne.h"
#include <vector>
using namespace std;

int tri_a_peigne(vector<int>& liste) {
    int intervalle = liste.size();
    float facteur = 1.3;
    bool echange = true;
    int comparaisons = 0; // Compteur de comparaisons

    while (intervalle > 1 || echange) {
        intervalle = intervalle / facteur;
        if (intervalle < 1) {
            intervalle = 1;
        }

        echange = false;
        for (size_t i = 0; i + intervalle < liste.size(); ++i) {
            comparaisons++; // Compte chaque comparaison
            if (liste[i] > liste[i + intervalle]) {
                swap(liste[i], liste[i + intervalle]);
                echange = true;
            }
        }
    }

    return comparaisons; // Retourne le nombre de comparaisons
}
