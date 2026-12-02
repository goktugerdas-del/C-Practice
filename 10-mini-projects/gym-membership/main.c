#include <stdio.h>
#include <string.h>
void newMem(void);
int main(void) {
    
    printf("Welcome to Goktugym\n\n");
    newMem();
    return 0;
}
void newMem (void){
    FILE* fptr;
    char firstName[20];
    char secondName[20];
    char lastName[20];
    int byear = 0;
    char gender = '\0';
    float weight=0,height=0,BMI=0;
    short student=0,month=0;
    fptr=fopen("gymembers.txt", "a");
    printf("What is our new member's first name? ");
    scanf("%s",firstName);
    printf("What is our new member's second name? ");
    scanf("%s",secondName);
    printf("What is our new member's last name? ");
    scanf("%s",lastName);
    printf("What is our new member's birth year? ");
    scanf("%d",&byear);
    printf("What is our new member's gender (F/M)? ");
    scanf(" %c",&gender);
    printf("Is our new memeber student?(yes=1,no=0)? ");
    scanf("%hd",&student);
    printf("What is our new member's weight (kg)? ");
    scanf("%f",&weight);
    printf("What is our new member's height (m)? ");
    scanf("%f",&height);
    printf("How many month would he/she like to be a member(1-12)? ");
    scanf("%hd",&month);
    BMI=weight/(height*height);
    fprintf(fptr, "\n");
    fprintf(fptr, "%s  ",firstName);
    fprintf(fptr, "%s  ",secondName);
    fprintf(fptr, "%s  ",lastName);
    fprintf(fptr, "%d  ",(2026-byear));
    fprintf(fptr, "%c  ",gender);
    fprintf(fptr, "%.2f  ",BMI);
    fprintf(fptr, "%hd  ",month);
    if(student==1)
        fprintf(fptr,"%d  ",month*2000);
    else
        fprintf(fptr,"%d  ",month*2500);
    fclose(fptr);
    
}
