#include <stdio.h>

int main(void) {
    FILE*  fptr;
    fptr=fopen("data.txt", "a");
    char data[40];
    if(fptr==NULL)
        printf("unseccessful");
    else{
        printf("Please enter your data-->");
        fgets(data,sizeof(data),stdin);
        fprintf(fptr, "%s\n\n",data);
    }       printf("Data successfuly entered\n");
    fclose(fptr);
    
    return 0;
}
