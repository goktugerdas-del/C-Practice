#include <stdio.h>
int main(void) {
    int dizi[5],i,j,gecici=0;
    for(i=0;5>i;i++){
        printf("dizi[%d] terimini giriniz-->",i+1);scanf("%d",&dizi[i]);}
    for(i=0;i<5;i++)
        for(j=i+1;j<5;j++)
            if(dizi[i]>dizi[j]){
                gecici=dizi[i];
                dizi[i]=dizi[j];
                dizi[j]=gecici;}
    for(i=0;i<5;i++)
        printf("%d ",dizi[i]);
    printf("\n\n");
    return 0 ; }

