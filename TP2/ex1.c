#include <stdio.h>

int main() {
    float poids;
    float taille;
    char age;

    printf("Entrez votre poids (en kg) : ");
    scanf("%f", &poids);
    printf("Entrez votre taille (en m) : ");
    scanf("%f", &taille);
    printf("Entrez votre age (en ans) : ");
    scanf("%d", &age);

    float c = poids / (taille * taille);
    
    float seuil;

    if (age <= 16){
        seuil = 27.3;
    }
    else if (age >=17 && age <=48){
        seuil = 23;
    }
    else if (age >=49){
        seuil = 21.5;
    }


    if (c > seuil) {
        printf("Vous etes en surpoids\n");
        printf("Votre coefficient de poids est de %.2f\n", c);
    } else {
        printf("Vous etes en bonne sante\n");
        printf("Votre coefficient de poids est de %.2f\n", c);
    }
    return 0;
}