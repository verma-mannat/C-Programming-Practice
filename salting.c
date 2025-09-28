#include<stdio.h>
#include<string.h>

void salting(char password[]);

void main(){
    char password[100];
    scanf("%s",password);
    salting(password);
}
void salting(char password[]){
    char salt[]="123";
    char newPass[200];

    strcpy(newPass,password);
    strcat(newPass,salt);
    puts(newPass);
    
}