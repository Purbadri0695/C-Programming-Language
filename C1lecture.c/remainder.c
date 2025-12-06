#include<stdio.h>
int main(){
    int a,b;
    printf("Enter first dividend : ");
    scanf("%d",&a);
    printf("Enter second divisor : ");
    scanf ("%d",&b);
    /*int q = a/b;
    int r = a - (b*q);
    printf ("The remainder when %d is divided by %d is : %d",a,b,r);*/
    int r = a % b;
    printf ("The remainder when %d is divided by %d is : %d",a,b,r);

    return 0;
}