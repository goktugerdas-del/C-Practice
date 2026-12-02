#include <stdio.h>

int main(void){
    FILE* fptr;
    char php[100];
    fptr=fopen("data.txt", "r");
    if(fptr==NULL)
        printf("The file can not open");
    else
        while(fgets(php,100,fptr)){
        printf("%s",php);
        }
    printf("\n\n");
return 0;
}
