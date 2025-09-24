#include<stdio.h>
#include<stdlib.h>

int main() {
    int num,i,max;
    
    printf("Entrez le nombre des elements: ");
    scanf("%d", &num);
        int valeurs[num];
        printf("Entrez les elements:\n");
    for(i = 0; i < num; i++) {
        scanf("%d", &valeurs[i]);
    }
    max = valeurs[0];
    for(i = 0; i < num - 1; i++) {
        if(max < valeurs[i+1]){
            max = valeurs[i+1];
        }
    }
    printf("La max pour elements est: %d\n",max);
    return 0;
}