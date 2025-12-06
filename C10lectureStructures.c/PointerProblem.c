#include<stdio.h>
typedef int* pointer;
int main(){
    int x=5,y=7;
    pointer a=&x,b=&y; //int* a and int b
    printf("%p\n",a);
    printf("%p\n",b);
    return 0;
}