#include <string.h>
#include <stdio.h>
#include "library.h"
livre S[100];
int n = 0; // nombre des livres

void ajouterL()
{
    printf("entrez le titre de livre:\n");
    scanf(" %[^\n]s", S[n].titre);
    printf("entrez auteur de livre:\n");
    scanf(" %[^\n]s", S[n].auteur);
    printf("entrez prix de livre:\n");
    scanf("%f", &S[n].prix);
    printf("entrez quantite de livre:\n");
    scanf(" %d", &S[n].quantite);
    n++;
    printf("livre a ete ajoute\n");
}
void afficherL()
{
    int i;
    if (n == 0)
    {
        printf("aucun libre disponible \n");
        return;
    }
    for (i = 0; i < n; i++)
    {
        printf("livre %d \n", i + 1);
        printf("titre : %s \n", S[i].titre);
        printf("auteur:%s \n", S[i].auteur);
        printf("prix: %.2f \n", S[i].prix);
        printf("quantite %d \n", S[i].quantite);
    }
}

void mettreJQ()
{
    char titreCh[50];
    int i, T = 0;
    printf("entrez le titre de livre a mettre a jour:");
    scanf(" %[^\n]s", titreCh);
    for (i = 0; i < n; i++)
    {
        if (strcasecmp(S[i].titre, titreCh) == 0)
        {
            printf(" entrez la nouvelle quantite : ");
            scanf("%d", &S[i].quantite);
            T = 1;
            break;
        }
    }
    if (T == 0)
        printf("%s non trouve \n", titreCh);
}
void supprimerT()
{
    char titreCH[50];
    int i, j, T = 0;
    printf("entrez le titre de livre a supprimer:");
    scanf(" %[^\n]s", titreCH);
    for (i = 0; i < n; i++)
    {
        if (strcasecmp(S[i].titre, titreCH) == 0)
        {
            for (j = i; j < n - 1; j++)
            {
                S[j] = S[j + 1];
            }
            n--;
            T = 1;
            break;
        }
    }
    if (T == 0)
        printf("%s non trouve \n", titreCH);
}
void afficherTotalL()
{
    int i, total = 0;
    for (i = 0; i < n; i++)
    {
        total += S[i].quantite;
    }
    printf(" le nombre total de livres en stock est :%d\n", total);
}
void chercher_livreT()
{
    char titre_ch[50];
    int i, T = 0;
    printf("entrez le titre de livre a cherche:");
    scanf(" %[\n]s", titre_ch);
    for (i = 0; i < n; i++)
    {
        if (strcasecmp(S[i].titre, titre_ch) == 0)
        {
            T = 1;
            printf("%s est disponible! \n", titre_ch);
            break;
        }
    }
    if (T == 0)
        printf("%s non trouve \n", titre_ch);
}
void chercher_livreQte()
{
    int qte, i;
    printf("entrez la quantite de livre a cherche:");
    scanf("%d", &qte);
    for (i = 0; i < n; i++)
    {
        if (S[i].quantite == qte)
            printf("%s", S[i].titre);
    }
}
