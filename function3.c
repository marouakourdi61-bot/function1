#include <stdio.h>

int maximum(int a , int b){
    if (a > b)
        return a;
    else
        return b;
}

int main(){
    int x, y, max;
    printf("entrer le premier nombre: ");
    scanf("%d", &x);
    printf("entrer le deuxieme nombre: ");
    scanf("%d", &y);
    max = maximum(x, y);
    printf("le maximum entre %d et %d est: %d\n", x, y, max);
    return 0;
}