#include <stdio.h>

int main (void) {
    float x , y , sonuc=1, sayac=1; char islem;
    printf("Islem yapilacak ilk sayiyi giriniz-->"); scanf(" %f",&x );
    printf("Islem yapilacak ikinci sayiyi giriniz (eger faktoriyel hesaplaması yapacaksanız bu alana 0 giriniz)-->"); scanf(" %f",&y);
    printf("Hangi islemi yapmak istiyorsunuz (+ - * / !) --> ");
    scanf(" %c", &islem);
   if(y==0 && islem == '/')
        printf("Bu işlem tanımsızdır\n\n");
    else
        switch (islem) {
            case '!' :
                if(x>0){
                while(sayac<=x){
                    sonuc=sayac*sonuc;
                    sayac=sayac+1;
                } printf("%.2f sayisinin faktoriyeli-->%.2f\n\n",x,sonuc);}
            else
                printf("Bu sayının faktoriyeli hesaplanamaz\n\n");
                break;
            case '+' : sonuc=x+y;
                printf("İslem sonucu-> %.2f\n\n",sonuc);
                break;
            case '/' : sonuc=x/y;
                printf("İslem sonucu-> %.2f\n\n",sonuc);
                break;
            case '-' : sonuc=x-y;
                printf("İslem sonucu-> %.2f\n\n",sonuc);
                break;
            case '*' : sonuc=x*y;
                printf("İslem sonucu-> %.2f\n\n",sonuc);
                break;
            default:
                printf("Yanlış işlem tuşuna bastınız\n\n");
            break;}
    
    return 0;
}


