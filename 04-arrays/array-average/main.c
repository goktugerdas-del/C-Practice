#include <stdio.h>

int main(void){
    int i , a[3] , toplam = 0 ; float ort;
    for(i = 0 ; i < 3 ; i++ ) {
        printf("Dizinin %d. degerini giriniz-->",i+1);
        scanf("%d",&a[i]);
        toplam = toplam + a[i];
    }
    ort = (float)toplam / 3 ;
    printf("Bu sayilarin ortalamasi-->%.2f\n\n",ort);
    return 0;
    }

