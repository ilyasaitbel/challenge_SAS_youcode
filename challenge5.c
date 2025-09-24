#include<stdio.h>
#include<stdlib.h>

int main() {
    int num,i,min;
    
    printf("Entrez le nombre des elements: ");
    scanf("%d", &num);
        int valeurs[num];
        printf("Entrez les elements:\n");
    for(i = 0; i < num; i++) {
        scanf("%d", &valeurs[i]);
    }
    min = valeurs[0];
    for(i = 0; i < num - 1; i++) {
        if(min > valeurs[i+1]){
            min = valeurs[i+1];
        }
    }
    printf("La min pour elements est: %d\n",min);
    return 0;
}