#include <stdio.h>
void display(){
    auto int x=10;
    printf("Value of x is : %d\n",x);
}
int main(){
    printf("First Function call :\n");
    display();
    printf("\n Second Funcation call :\n");
    display();
    return 0;
}
[5:43 pm, 14/11/2026] +91 70183 07337: #include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char passowrd[100];
    int upper=0;
    int lower=0;
    int digit=0;
    int special=0;
    printf("Enter Your Password: ");
    scanf("%99s",passowrd);
    int length=strlen(passowrd);
    for(int i=0;i<length;i++){
        if(isupper((unsigned char)passowrd[i])){
            upper=1;
        }else if(islower((unsigned char)passowrd[i])){
            lower=1;
        }
        else if(isdigit((unsigned char)passowrd[i])){
            digit=1;
        }else{
            special=1;
        }
    }
    printf("\n===Password Report===\n");
    if(length>=8&&upper&&lower&&digit&&special){
        printf("There is a Strong Passowrd:\n");
    }else if(length>=6&&upper&&lower&&digit){
        printf("Medium Password\n");
    }else{
        printf("Weak Password: \n");
    }
    return 0;
} 
#include <stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char passowrd[100];
    int upper=0;
    int lower=0;
    int digit=0;
    int special=0;
    printf("Enter Your Password: ");
    scanf("%99s",passowrd);
    int length=strlen(passowrd);
    for(int i=0;i<length;i++){
        if(isupper((unsigned char)passowrd[i])){
            upper=1;
        }else if(islower((unsigned char)passowrd[i])){
            lower=1;
        }
        else if(isdigit((unsigned char)passowrd[i])){
            digit=1;
        }else{
            special=1;
        }
    }
    printf("\n===Password Report===\n");
    if(length>=8&&upper&&lower&&digit&&special){
        printf("There is a Strong Passowrd:\n");
    }else if(length>=6&&upper&&lower&&digit){
        printf("Medium Password\n");
    }else{
        printf("Weak Password: \n");
    }
    return 0;
}