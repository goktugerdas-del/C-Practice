#include <stdio.h>
#include <string.h>
int kelimeSayisi (char*);
int main(void) {
    char txt[100];
    printf("Metni giriniz-->");
    fgets(txt,sizeof(txt),stdin);
    txt[strcspn(txt, "\n")] = 0;
    printf("Bu mesajda %d tane kelime bulunmaktadır\n\n",kelimeSayisi(txt));
    return 0;
}
int kelimeSayisi (char*ptr){
    int i=0,j=0;
    while(*(ptr+i)!='\0'){
        if(ptr[i]==' ')
            j=j+1;
            i++;
    }
    return j+1;
}
