#include<stdio.h>
#include<string.h>
int main(){
    char s1[20],s2[20];
    strcpy(s1,"Kolkata");
    strcpy(s2,"Kolkata");
    if(s1==s2){
        printf("The names are same");
    }
    else{ 
        printf("The names are different");
    }
    return 0;
}