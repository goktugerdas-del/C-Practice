#include <stdio.h>

int main(void) {
    FILE*  fptr;
    fptr=fopen("data1.txt", "w");
    char letters;
    if(fptr==NULL)
        printf("Unseccessful");
    else{
        printf("Successful\n");
        for(letters='a';letters<='z';letters++){
            putc(letters,fptr);
           
        }}
    
    fclose(fptr);
    return 0;
}
