#include "tri_selection.h"
#include "fonctions.h"
using namespace std;

int triSelection(vector<int> tab)
{
    int taille = tab.size();
    int nombreComparaisons = 0;
    for (int i = 0; i < taille - 1; i++) {
        int min = i;
        for (int j = i + 1; j < taille; j++) {
            nombreComparaisons++;
            if (tab[j] < tab[min]) {
                min = j;
            }
        }
        if (min != i) {
            int elem = tab[i];
            tab[i] = tab[min];
            tab[min] = elem;
        }
    }
    return nombreComparaisons;
}
