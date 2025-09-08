#include <stdio.h>
#ifndef LIBRARY
#define LIBRARY
#include <string.h>
typedef struct
{
    char titre[50];
    char auteur[50];
    float prix;
    int quantite;
} livre;

void ajouterL();
void afficherL();
void mettreJQ();
void supprimerT();
void afficherTotalL();
void chercher_livreT();
void chercher_livreQte();
#endif