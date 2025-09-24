#include<stdio.h>
#include<stdlib.h>

int main() {
    int num,i,oldnbr,newnbr;
    
    printf("Entrez le nombre des elements: ");
    scanf("%d", &num);
        int valeurs[num];
        printf("Entrez les elements:\n");
    for(i = 0; i < num; i++) {
        scanf("%d", &valeurs[i]);
    }
    printf("entrez le number doix tu change: ");
    scanf("%d", &oldnbr);
    printf("entrez le new number: ");
    scanf("%d", &newnbr);
    for(i = 0; i < num; i++) {
        printf("element(%d) = %d\n",i+1,valeurs[i]);
    }
    printf("-------------\n");
    for(i = 0; i < num; i++) {
        if(valeurs[i] == oldnbr) {
            valeurs[i] = newnbr;
        }
        printf("element(%d) = %d\n",i+1,valeurs[i]);
    }
    return 0;
}