#include <stdio.h>

long long fibonacci(int n){
    if(n == 0)
    return 0;
    if(n == 1)
    return 1;

    return fibonacci(n-1) + fibonacci(n-2);
}

int main(){
    int x;
    long long resultat;
    printf("entrer un nombre: ");
    scanf("%d", &x);
    resultat = fibonacci(x);
    printf("le %d-ieme nombre de fibonacci est: %lld\n", x, resultat);
    return 0;
}