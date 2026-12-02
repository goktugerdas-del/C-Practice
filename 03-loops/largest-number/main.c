#include <stdio.h>

int main(void) {
    int enbuyuk=0, kac , sayac ,x ;
    printf("Kac sayi girisi olacak?-->"); scanf("%d",&kac);
    for( sayac = 1 ; kac >= sayac ; sayac++ ) {
        printf("\n%d. sayiyi giriniz-->",sayac); scanf("%d",&x);
        if(x>=0){
           if(x>=enbuyuk)
               enbuyuk=x;
               else
                   enbuyuk=enbuyuk;
        continue;}
        else{
            printf("Negatif sayi girmeyiniz");
            sayac=sayac-1;
            continue;
        }}
    printf("\nGirilen en buyuk deger-->%d\n\n",enbuyuk);
    return 0;
    }
        
