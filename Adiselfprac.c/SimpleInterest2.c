#include<stdio.h>
int main(){
    float Principle,Rate,Time,Simple_Interest;
    printf ("The Principle Amount is : ");
    scanf ("%f",& Principle);
    printf ("The Rate is : ");
    scanf ("%f",&Rate);
    printf ("The Time is : ");
    scanf ("%f",&Time);
    Simple_Interest = (Principle*Rate*Time)/100;
    printf("Your Simple Interest is : %f",Simple_Interest);


    return 0;
}