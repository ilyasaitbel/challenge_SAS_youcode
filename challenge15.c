#include<stdio.h>
#include<stdlib.h>

int main() {
    int n1,n2,i;
    printf("Entrez le nombre des elements: ");
    scanf("%d", &n1);
        int vs1[n1];
        printf("Entrez les elements:\n");
    for(i = 0; i < n1; i++) {
        scanf("%d", &vs1[i]);
    }
     printf("Entrez le nombre des elements2: ");
    scanf("%d", &n2);
        int vs2[n2];
        printf("Entrez les elements2:\n");
    for(i = 0; i < n2; i++) {
        scanf("%d", &vs2[i]);
    }
    int fusion[n1 + n2];
    for(i = 0; i < n1; i++) {
        fusion[i] = vs1[i];
    }
    for(i = 0; i < n2; i++) {
        fusion[i + n1] = vs2[i];
    }
    for(i = 0; i < n1; i++) {
        printf("element(%d) = %d\n",i+1,vs1[i]);
    }
    for(i = 0; i < n2; i++) {
        printf("element(%d) = %d\n",i+1,vs2[i]);
    }
    printf("-------------\n");
    printf("Les elements apres fusion:\n");
    for(i = 0; i < n1 + n2; i++) {
        printf("element(%d) = %d\n",i+1,fusion[i]);
    }
    return 0;
}