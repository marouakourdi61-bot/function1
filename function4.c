#include <stdio.h>

int minimum(int a, int b){
    if (a < b)
        return a;
    else
        return b;
}

int main(){
    int x , y , min;
    printf("entrer le premier nombre: ");
    scanf("%d", &x);
    printf("entrer le deuxieme nombre: ");
    scanf("%d", &y);
    min = minimum(x, y);
    printf("le minimum entre %d et %d est: %d\n", x, y, min);
    return 0;

}