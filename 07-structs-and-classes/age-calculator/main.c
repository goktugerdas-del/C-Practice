#include <stdlib.h>
#include <stdio.h>
#include <math.h>
struct born{
    int day;
    int year;
    int month;
};


int main(void) {
    struct born x1;
    struct born x2;
    printf("Enter your born date dd/mm/yyyy-->");
    scanf("%d %d %d",&x1.day,&x1.month,&x1.year);
    printf("Enter today's date dd/mm/yyyy-->");
    scanf("%d %d %d",&x2.day,&x2.month,&x2.year);
    if(x2.day<x1.day){
        x2.day+=30;
        x2.month-=1;}
    if(x1.month>x2.month){
        x2.month+=12;
        x2.year-=1;
    }
    printf("        -You have lived-\n");
    printf("          for %d year.\n",(x2.year-x1.year));
    printf("          for %d month.\n",(x2.month-x1.month));
    printf("          for %d day.\n",(x2.day-x1.day));
   
   
    return 0;
}
