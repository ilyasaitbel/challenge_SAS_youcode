#include<stdio.h>
#include<stdlib.h>

int main() {
    int num,i,sum;
    
    printf("Entrez le nombre des elements: ");
    scanf("%d", &num);
        int valeurs[num];
        printf("Entrez les elements:\n");
    for(i = 0; i < num; i++) {
        scanf("%d", &valeurs[i]);
    }
    sum = 0;
    for(i = 0; i < num; i++) {
        sum += valeurs[i];
    }
    printf("La somme des elements est: %d\n", sum);
    return 0;
}