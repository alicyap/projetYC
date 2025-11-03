#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("La devinette\n");

    int nb_secret = 32;
    int nb_utilisateur;
    
    printf("Quel est le nombre secret ? ");
    scanf("%d", &nb_utilisateur);

    if(nb_utilisateur == nb_secret){
        printf("Gagné");
    } else {
        printf("Perdu");
    }

    return 0;
}
