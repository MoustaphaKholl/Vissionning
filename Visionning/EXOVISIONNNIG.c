#include <stdio.h>

int main (){
    int x,y;
    int somme = 0, diff = 0;
    float division;

    printf("Veuillez saisir le premier entier : ");
    scanf("%d",&x);
    printf("Veuillez saisir le deuxieme entier : ");
    scanf("%d",&y);
    if(x > 0 && x % 2 == 0) somme += x;
    if(y > 0 && y % 2 ==0) somme += y;


    if(x < 0 && x % 2 !=0) diff = x;
    if(y < 0 && y % 2 != 0) diff -= y;

    if(y != 0){
        division = (float)x / y;
        printf("Resultat de la division : %.2f\n", division);
    }else{
        printf("Division impossible(division par zero)\n");
    }
    printf("Somme des valeurs positives et paires : %d\n" , somme);
    printf("Difference des valeurs negatives et impaires : %d\n" , diff);
return 0;
}
