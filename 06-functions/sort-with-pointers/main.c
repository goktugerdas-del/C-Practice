#include <stdio.h>
void sirala(int*,int);
void yerDegistir(int*,int*);
int main(void){
    int boyut;
    printf("Kac sayi girisi yapacaksiniz-->");
    scanf("%d",&boyut);
    int dizi[boyut],i;
    for(i=0;i<boyut;i++){
        printf("%d. terimi giriniz-->",i+1);
        scanf("%d",&dizi[i]);}
sirala(dizi,boyut);
    for(i=0;i<boyut;i++)
        printf(" %d",dizi[i]);
    printf("\n");
   return 0;}
   
void yerDegistir(int* a2,int* a1){
        int gecici=0;
        gecici=*a1;
        *a1=*a2;
        *a2=gecici;
    }
void sirala(int*aptr,int terim){
    int i,j;
    for(i=0;i<terim;i++)
        for(j=i+1;j<terim;j++)
            if(*(aptr+i)>*(aptr+j))
                yerDegistir((aptr+i),(aptr+j));
}

        
    
