#include <stdio.h>

int multiplication(int a , int b){
    return a * b;
}

int main(){
    int x, y, resultat;
    printf("entrer le premier nombre: ");
    scanf("%d", &x);

    printf("entrer le deuxieme nombre: ");
    scanf("%d", &y);
    resultat = multiplication(x, y);
    printf("la multiplication de %d et %d est: %d\n", x, y, resultat);
    return 0;
}