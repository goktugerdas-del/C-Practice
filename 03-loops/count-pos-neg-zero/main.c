#include <stdio.h>

int main(void){
    int kac,p=0,s=0,n=0,sayac=1,x;
    printf("Kac sayi gireceksiniz?--->");scanf("%d",&kac);
    while (kac>=sayac){
            printf("%d. sayiyi giriniz-->",sayac);scanf("%d",&x);
            sayac++;
           if(x>0)
            p++;
        else if(x==0)
            s++;
        else
            n++;
        continue;
    }
    printf("%d tane pozitif sayi\n%d tane negatif sayi\n%d tane sifir vardır\n\n\n",p,n,s);
    
    return 0;
}
