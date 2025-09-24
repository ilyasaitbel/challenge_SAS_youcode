#include<stdio.h>
#include<stdlib.h>

int main() {
    int num,i,fa;
    
    printf("Entrez le nombre des elements: ");
    scanf("%d", &num);
        int valeurs[num];
    printf("entrez fa: ");
    scanf("%d", &fa);
        printf("Entrez les elements:\n");
    for(i = 0; i < num; i++) {
        scanf("%d", &valeurs[i]);
    }
    for(i = 0; i < num; i++) {
        printf("element(%d) = %d\n",i+1,valeurs[i] * fa);
    }
    return 0;
}