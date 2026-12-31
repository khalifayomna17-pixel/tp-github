#include<stdio.h>
float addition(float a, float b);
float soustraction(float a, float b);
float multiplication(float a, float b);
float division(float a, float b);

float addition(float a, float b) {
    return a + b;
}

float soustraction(float a, float b) {
    return a - b;
}

int main(){
    float a, b;
    int choix;

    printf("===== CALCULATRICE =====\n");
    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    
    printf("Choisissez une operation : ");
    scanf("%d", &choix);
    
    printf("Donner le premier nombre : ");
    scanf("%f", &a);

    printf("Donner le deuxieme nombre : ");
    scanf("%f", &b);

    
    switch (choix)
     {
        case 1:
            printf("Resultat = %.2f\n", addition(a, b));
            break;

        case 2:
            printf("Resultat = %.2f\n", soustraction(a, b));
            break;

        case 3:
            printf("Resultat = %.2f\n", multiplication(a, b));
            break;

        case 4:
            if (b == 0)
            {
                printf("Erreur : division par zero impossible !\n");
            }
            else
            {        
            printf("Resultat = %.2f\n", division(a, b));
            }
            break;

        default:
            printf("Choix invalide !");
     }    

    return 0;
}

