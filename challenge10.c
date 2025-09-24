#include<stdio.h>
#include<stdlib.h>

int main() {
    int num,i,trouve,k;
    
    trouve = 0;
    printf("Entrez le nombre des elements: ");
    scanf("%d", &num);
        int valeurs[num];
        printf("Entrez les elements:\n");
    for(i = 0; i < num; i++) {
        scanf("%d", &valeurs[i]);
    }
    printf("entrez k: ");
    scanf("%d", &k);
    for(i = 0; i < num; i++) {
        if(valeurs[i] == k) {
            trouve = 1;
            break;
        }
    }
    if(trouve == 1) {
        printf("k=%d est trouve a la position %d\n",k,i+1);
    } else {
        printf("k=%d n'est pas trouve\n",k);
    }
    return 0;
}