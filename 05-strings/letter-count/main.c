#include <stdio.h>

void letters (char x[],int y[]);
int main(void) {
    char x[100];int y[26],i=0;
    
    printf("Cumle giriniz->");
    
    do {
        scanf("%c",&x[i]);
        i++;
    } while (x[i-1]!='\n');
    
    letters(x,y);
    
    return 0;
}
void letters (char x[],int y[]){
    int i,j=0;
    
    for(i=0;i<26;i++)
        y[i]=0;
    
    for(i=0;x[i]!='\n';i++){
        
        if (x[i]>='A' && x[i]<='Z') {
            j=(int)x[i]-(int)'A';
            y[j]++;}
        
        if (x[i]>='a' && x[i]<='z')
            y[(int)x[i]-(int)'a']++ ;}
    
    for(i=0;i<26;i++)
        printf("%c/%c -> %d tane\n",'A'+i,'a'+i,y[i]);
}
