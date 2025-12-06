#include<stdio.h>
int main (){
    int a = 5;
    int* x = &a;
    printf ("%p\n",x); //%p se address print hota hain
    printf ("%p\n",&x);
    printf ("%d",*x);
    return 0;
}