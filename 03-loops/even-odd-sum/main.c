
#include <stdio.h>
int main(void){
    float t=0,kac,sayac,oran,c=0;int x;
    printf("Kac sayi girisi olacak-->");scanf("%f",&kac);
    for(sayac=1;kac>=sayac;sayac++){
        printf("%.0f. sayiyi giriniz-->",sayac);scanf("%d",&x);
        if(x<=0){
            printf("Lutfen pozitif sayi giriniz\n");
            sayac--;
            continue;}
        else{
            if(x % 2 == 0){
                c=x+c;
                continue;}
            else{
                t=t+x;
                continue;}}}
    oran=t/c;
    printf("Cift sayilarin toplamı-->%.0f\nTek sayilarin toplami-->%.0f\nVe bu sayıların oranı--->%.2f\n\n\n\n",c,t,oran);
    return 0;
}
                           
