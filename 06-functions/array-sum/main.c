#include <stdio.h>

void topla (int dizi[] ,int);

int main (void){
    int sayi[10] ,i,j ;
    for(i=0;i<10 ;i++){
        printf("Dizi icin %d. sayiyi giriniz-->",i+1);
        scanf("%d",&sayi[i]);
    }
    j = sizeof(sayi)/sizeof(sayi[0]);
    topla(sayi,j);
        return 0;
}
void topla (int dizi[] ,int terim){
    int i,toplam=0;
    for(i=0;i<terim;i++)
        toplam=toplam+dizi[i];
    printf("Bu sayilarin toplami-->%d\n\n",toplam);
}
