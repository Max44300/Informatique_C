#include <stdio.h>
#include <stdlib.h>
int somme_tableau(int tab[], size_t);
int max_tableau(int tab[], size_t);

int main(){
    int taille;
    int tab[10]={1,21,34,44,75,456,4567,128,90,410};
    printf("Veuillez rentrer le nombre 10\n");
    scanf("%d", &taille);
    printf("la somme des éléments du tableau est %d\n", somme_tableau(tab,taille));
    printf("le maximum du tableau est %d\n", max_tableau(tab,taille));
    return EXIT_SUCCESS;
}

int somme_tableau(int tab[], size_t taille)
{
    int S=0;
    for (size_t i=0; i<taille; i++){
        S+=tab[i];
    }
    return S;
}

int max_tableau(int tab[], size_t taille)
{
    int max =tab[0];
    int *max_idx= tab;
    for (size_t i=0; i<taille; i++){
        if (tab[i]>max){
            max=tab[i];
            *max_idx=i;
        }
    }
    return max;
}