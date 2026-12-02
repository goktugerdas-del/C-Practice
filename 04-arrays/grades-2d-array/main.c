#include <stdio.h>
int main (void){
    int exam[3][3],i,j;float ort;
    for(i = 0 ; i < 3; i++ )
        for (j = 0 ; j<3 ; j++ ){
            printf("%d. ogrencinin %d. notunu giriniz-->",i+1,j+1);
            scanf("%d",&exam[i][j]);
            if (exam[i][j]>100||exam[i][j]<0){
                printf("Gecersiz bir not girişi yaptınız lutfen tekrar giriniz\n");
                j--;
                continue;
            }
        }
    for(i = 0 ; i < 3 ; i++ ){
        j=0;
        ort=(exam[i][j]+exam[i][j+1]+exam[i][j+2])/3.00;
        printf("%d. ogrencinin ortalamasi-->%.2f\n",i+1,ort);}
    printf("\n\n");
    return 0;}
