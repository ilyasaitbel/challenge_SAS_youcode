#include<stdio.h>
#include<stdlib.h>

int main() {
    int num,i;
    float moy,Sum;
    printf("Entrez le nombre des elements: ");
    scanf("%d", &num);
        int valeurs[num];
        printf("Entrez les elements:\n");
    Sum = 0;
    for(i = 0; i < num; i++) {
        scanf("%d", &valeurs[i]);
    }
    for(i = 0; i < num; i++) {
        Sum += valeurs[i];
    }
    printf("-------------\n");
    moy = Sum / num;
    printf("La somme des elements est: %.2f\n et la moyen: %.2f",Sum,moy);
    return 0;
}