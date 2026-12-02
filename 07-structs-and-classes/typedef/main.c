#include <stdio.h>
typedef int i;
typedef char c;
typedef struct{
    i buildate;
    c* marka;
    c* model;
    }cars;

int main(void){
    cars x1;
    x1.model="x6";
    x1.buildate=1978;
    x1.marka="bmw";
    i x,y;
    x=11;
    y=1921;
    printf("%s %d %s\n\n",x1.model,x1.buildate,x1.marka);
    printf("x-->%d,y-->%d\n\n",x,y);
    return 0;
}
