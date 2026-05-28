#include <vector>
#include <iostream>
#include <algorithm>

size_t partition(std::vector<int>& tab, size_t low, size_t high, unsigned int& nbComparaisons)
{
    int pivot = tab[high]; 
    size_t i = low;       

    for (size_t j = low; j < high; ++j)
    {
        ++nbComparaisons;  
        {
            std::swap(tab[i], tab[j]);
            ++i;
        }
    }

    std::swap(tab[i], tab[high]);

    return i; 
}

void quickSort(std::vector<int>& tab, size_t low, size_t high, unsigned int& nbComparaisons)
{
    if (low < high && high < tab.size()) {
        size_t pi = partition(tab, low, high, nbComparaisons);

        if (pi > 0) quickSort(tab, low, pi - 1, nbComparaisons);  
        quickSort(tab, pi + 1, high, nbComparaisons); 
    }
}

int tri_rapide(std::vector<int>& tab)
{
    unsigned int nbComparaisons = 0; 
    quickSort(tab, 0, tab.size() - 1, nbComparaisons);  
    return nbComparaisons;
}