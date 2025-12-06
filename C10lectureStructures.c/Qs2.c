#include<stdio.h>
#include<string.h>
struct student{

    char name[20];
};
void main(){
    struct student s,m;
    strcpy(s.name,"Hello World");
    m=s;
    printf("%s %s",s.name,m.name);


    
}