#include <stdio.h>
int faktoriyel(int);
int kombinasyon(int,int);
int main(void) {
    int x ,y;
    printf("Neyin neyli kombinasyonu bulunacak-->");scanf("%d%d",&x,&y);
    while (x<y){
        printf("\nIkinci sayi birinci sayidan kucuk olmalıdır\n\n");
        printf("Neyin neyli kombinasyonu bulunacak-->");scanf("%d%d",&x,&y);
        }
        printf("C(%d,%d)=%d\n\n",x,y,kombinasyon(x,y));
    return 0;
}
int faktoriyel(int F){
    int i,f=1;
    for(i=1;F>=i;i++)
        f=i*f;
        return f;
}
int kombinasyon(int x , int y){
    return (faktoriyel(x)/(faktoriyel(x-y)*faktoriyel(y)));
    }

