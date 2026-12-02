#include <stdio.h>

int main(void) {
    FILE*  fptr,* fptrcpy;
    char data[100];
    fptr=fopen("data.txt","r");
    fptrcpy=fopen("datacpy1.txt", "w");
    if(fptr==NULL)
        printf("unseccessful");
    else{
        if (fptrcpy==NULL)
            printf("unseccessful fptrcpy");
        else
            while(fgets(data,100,fptr)){
                fprintf(fptrcpy,"%s",data);
            }}
    fclose(fptr);
    fclose(fptrcpy);
     return 0;
    }
