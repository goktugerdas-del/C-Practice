#include <stdio.h>

int main (void){
    float x , sonuc=1, sayac=1 ;
    printf("Kacin faktoriyeli hesaplanacak-->"); scanf("%f",&x);
    if(x>0){
        while(sayac<=x){
            sonuc=sayac*sonuc;
            sayac=sayac+1; 
        } printf("%.2f sayisinin faktoriyeli-->%.2f\n\n",x,sonuc);}
    else
        printf("bu sayının faktoriyeli hesaplanamaz");
    return 0;
}
