#include<stdio.h>
#include<stdlib.h>

int main() {
    int num,i,j,bob;
    
    printf("Entrez le nombre des elements: ");
    scanf("%d", &num);
        int valeurs[num];
        printf("Entrez les elements:\n");
    for(i = 0; i < num; i++) {
        scanf("%d", &valeurs[i]);
    }
    bob = 0;
    for(i = 0; i < num; i++) {
        for(j = i + 1; j < num; j++) {
            if(valeurs[i] > valeurs[j]){
                bob = valeurs[j];
                valeurs[j] = valeurs[i];
                valeurs[i] = bob;
            }
        }
        printf("element(%d) = %d\n",i+1,valeurs[i]);
    }
    return 0;
}