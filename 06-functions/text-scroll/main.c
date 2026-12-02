#include <string.h>
#include <stdio.h>
void scroll (char*,int);
int main(void){
    char dizgi[10];
    float size;
    printf("Scrollamak istediginiz metni giriniz-->");
    fgets(dizgi,sizeof(dizgi) , stdin);
    size=strlen(dizgi);
    scroll(dizgi,size-1);
return 0;
}
void scroll (char* dizgi,int size){
    int i,j;
    for(i=0;i<size+1;i++){
        for(j=i;size>j;j++)
            printf("%c",*(dizgi+j));
        for(j=0;i>j;j++)
            printf("%c",*(dizgi+j));
        printf("\n");}
}
