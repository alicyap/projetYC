#include <stdio.h>
#include <stdlib.h>


int main() {
    printf("La devinette\n");

    int nb_secret = 32;
    int nb_utilisateur;
    
    printf("Quel est le nombre secret ? ");
    scanf("%d", &nb_utilisateur);

    if(nb_utilisateur == nb_secret){
        printf("Gagne !");
    } else {
        while(nb_utilisateur >= 0 || nb_utilisateur <= 100){
            printf("Le nombre doit etre entre 0 et 100. Reessayez : ");
            scanf("%d", &nb_utilisateur);
            if(nb_utilisateur == nb_secret){
                printf("Gagne !");
                break;
            }
        }
    }

    return 0;
}
