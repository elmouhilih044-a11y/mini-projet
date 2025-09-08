#include "library.h"
#include <stdio.h>
int main()
{
    int choix;

    do
    {
        printf("menu \n");
        printf("0-quitter \n1- Ajouter un Livre au Stock\n2-Afficher Tous les Livres Disponibles\n3-Mettre a Jour la Quantite un Livre\n4-Supprimer un Livre du Stock\n5-Afficher le Nombre Total de Livres en Stock\n6-livre a cherche a partir de son titre\n7-lives a cherche a partir de quantite\n");
        scanf("%d", &choix);
        switch (choix)
        {
        case 0:
            printf("au revoir.\n");
            break;
        case 1:
            ajouterL();
            break;
        case 2:
            afficherL();
            break;
        case 3:
            mettreJQ();
            break;
        case 4:
            supprimerT();
            break;
        case 5:
            afficherTotalL();
            break;
        case 6:
            chercher_livreT();
            break;
        case 7:
            chercher_livreQte();
            break;
        default:
            printf("choix invalide\n");
        }
    } while (choix != 0);
    return 0;
}