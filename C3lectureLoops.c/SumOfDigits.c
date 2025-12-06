#include<stdio.h>
int main(){
    int n,sum = 0,ld = 0;
    printf ("Enter a number : ");
    scanf ("%d",&n);
    while(n!=0){
        ld = n % 10;
        sum = sum + ld;
        n = n/10;}

    
        printf("The sum of digits are %d",sum);
    
    return 0;
}