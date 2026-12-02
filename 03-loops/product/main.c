#include <stdio.h>
#include <stdbool.h>
int main (void){
    int sonuc=1, kac , sayac=1,x; bool giris=true;
    printf("Kac sayinin carpimi hesaplanacak-->"); scanf("%d",&kac);
    for(sayac=1;kac>=sayac;sayac++){
        printf("%d. sayiyi girininiz-->",sayac);scanf("%d",&x);
        if(x==0){
            giris=false;
            break;}
        else {
            sonuc=x*sonuc;
            continue;}
    }
    if(giris==false)
        printf("Sonuc 0\n\n");
    else
        printf("islemin sonucu -->%d\n\n",sonuc);
    
}
