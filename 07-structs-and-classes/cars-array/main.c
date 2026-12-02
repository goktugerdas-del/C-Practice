#include <stdio.h>
struct cars {
    int buildate;
    char* name;
    char* model;
};
int main(void) {
    int i;
    struct cars car[3];
    car[0].buildate=2018;
    car[0].name="BMW";
    car[0].model="IX6";
    
    car[1].buildate=2022;
    car[1].name="WOLKSVAGEN";
    car[1].model="PASSAT";
    
    car[2].buildate=2025;
    car[2].name="HONDA";
    car[2].model="CR-V";
    printf("Hangi aracla ilgili bilgi istersiniz(1=BMW,2=WOLKSWAGEN,3=HONDA,4=Cikis)-->");
    scanf("%d",&i);
   while(i <= 5 && i >= 0) {
       switch  (i) {
            case 1:
                printf("\nYapim tarihi-->%d\nMarkasi--->%s\nModeli---->%s\n\n",car[0].buildate,car[0].name,car[0].model);
               i=10;
                break;
            case 2:
                printf("\nYapim tarihi-->%d\nMarkasi--->%s\nModeli---->%s\n\n",car[1].buildate,car[1].name,car[1].model);
               i=10;
                break;
            case 3:
                printf("\nYapim tarihi-->%d\nMarkasi--->%s\nModeli---->%s\n\n",car[2].buildate,car[2].name,car[2].model);
               i=10;
                break;
           case 4: i=10;
                break;
            default:
                break;
        }}
return 0;
}

