#include <stdio.h>
int main(void){
    int x , karesi ;
    printf("Bir sayi giriniz : ");
    scanf("%d" , &x);
    karesi=x*x;
    if(x>0)
        printf("%d sayisinin karesi= %d'dir\n\n" ,x,karesi);
    else
        if(x==0)
            printf("0\n\n");
        else
            printf("%d sayisinin karesi= %d'dir\n\n" ,x,karesi);
    
    
}


