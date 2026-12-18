#include <stdio.h>
#include <math.h>

int main(){

    char encore = 'n' ;

    do {

    float a; float b; float c; float delta;
    printf("**Resolution d'une equation d'ordre 2 : a^x2 + bx + c = 0\n");
    printf("Valeur du coefficient a : ");
    scanf("%f", &a);
    printf("Valeur du coefficient b : ");
    scanf("%f", &b);
    printf("Valeur du coefficient c : ");
    scanf("%f", &c);

    delta = b * b - 4 * a * c;
    printf("Delta vaut %f\n", delta);

    if (delta < 0) {
        printf("L'équation n'a pas de solution réelle.\n");
    } else if (delta == 0) {
        float x = -b / (2 * a);
        printf("L'équation a une solution réelle : \n x = %f\n", x);
    } else {
        float x1 = (-b - sqrt(delta)) / (2 * a);
        float x2 = (-b + sqrt(delta)) / (2 * a);
        printf("L'équation a deux solutions réelles : \n x1 = %f, x2 = %f\n", x1, x2);
    }

    printf("Voulez vous résoudre une autre équation ? y/n : ");
    scanf(" %c", &encore);

} while (encore == 'Y' || encore == 'y');
}