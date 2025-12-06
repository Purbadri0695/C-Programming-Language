#include<stdio.h>
int main(){
    int x;
    printf("Enter a number : ");
    scanf ("%d",&x);
    if(x%5==0 && x%3==0){
        printf ("The number is divisible by both 3 & 5");
    }
    else{printf("The number is not divisible by both 3 & 5");}
    return 0;
}
    