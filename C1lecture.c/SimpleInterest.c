#include<stdio.h>
int main (){
    float principle,rate,time,Simple_Interest;
    printf ("Enter principle amount:");
    scanf ("%f",&principle);
    printf ("Enter rate:");
    scanf ("%f",&rate);
    printf ("Enter time:");
    scanf ("%f",&time);
    Simple_Interest = (principle*rate*time)/100;
    printf ("Your simple interest is: %f",Simple_Interest);


    
    return 0; 
}