#include <stdio.h>
#include <string.h>
char* terstenYaz (char*,int);
int main(void) {
    char dizgi[100];float a;
    printf("Tersine cevirmek istediginiz metini giriniz-->");
    fgets(dizgi,sizeof(dizgi),stdin);
    dizgi[strcspn(dizgi, "\n")] = 0;
    a = strlen(dizgi);
    printf("\nBu metnin uzunlugu-->%.2f\n",a);
    printf("Bu metnin tersi-->%s\n\n",terstenYaz(dizgi,a));
   return 0;
}
char* terstenYaz (char*metin,int terim){
    int i,j=terim-1,gecici=0;
    for (i=0;j>i;i++,j--)
        {
            gecici = metin[i];
            metin[i] = metin[j];
            metin[j] = gecici;
        
        }
    return metin;
   }

    
    
