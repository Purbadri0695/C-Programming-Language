#include<stdio.h>
int main (){
    /*int x;
    printf ("Enter the integer\n");
    scanf ("%d",&x);
    float y = x/2;
    printf ("The half of the number is : %f",y);*/

    float x;
    printf ("Enter the decimal number : ");
    scanf ("%f",&x);
    int y = x ;
    float z = x-y;
    printf ("The fractional part of the decimal you entered is : %f",z);
    
    return 0;
}