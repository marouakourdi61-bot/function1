#include <stdio.h>

long long factorial(int n){
    if(n == 0 || n == 1)
    return 1;
    for(int i = n-1; i > 1; i--){
        n = n * (i);
    }
    return  n;
}

int main(){
    int x;
    long long resultat;
    printf("entrer un nombre: ");
    scanf("%d", &x);
    resultat = factorial(x);
    printf("la factorielle de %d est: %lld\n", x, resultat);
    return 0;
}