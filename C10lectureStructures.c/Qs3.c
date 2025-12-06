#include<stdio.h>
void main(){
    float a = 100.0;
    {
        register float a = 250.14;
        {
            auto float b = 324.7;
            printf("a=%.2f and b = %.2f\n",a,b++);
        }
        a++;
        printf("a=%.2f\n",a++);
    }
    printf("a=%.2f\n",a);
}
