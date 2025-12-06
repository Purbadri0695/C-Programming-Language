#include<stdio.h>
int main(){
    float cp,sp,profit;
    printf ("Enter the cost price : ");
    scanf ("%f",&cp);
    printf ("Enter the selling price : ");
    scanf ("%f",&sp);
    profit = sp - cp;
    if(profit<0){ profit = profit * (-1);
        printf("The loss is : %f",profit);
    }
    else{printf("The profit is : %f",profit);
    }
    return 0;

}