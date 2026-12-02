#include <stdio.h>

int main (void){
    int x ;
    
    printf("Yasinizi giriniz->");
    scanf("%d",&x);
   
    if(x>0&&x<150){
    
        if(x>=18)
            printf("Resitsiniz\n");
        else
            printf("Resit degilsiniz\n\n");
            }
    else
        printf("Gecersiz yas girdiniz\n");
        
        return 0;

}
