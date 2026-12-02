#include <stdio.h>
struct car {
    char* model;
    int builDate;
    char* marka;
};
void printMe (struct car*);
int main(void) {
    struct car x,*y;
    x.model="x5";
    x.marka="BMW";
    x.builDate=2024;
    y=&x;
    printMe(y);
    return 0;
}
void printMe (struct car* a){
    printf("Marka:%s\n",(*a).marka);
    printf("Model:%s\n",(*a).model);
    printf("Build date:%d\n\n",(*a).builDate);
    
}
