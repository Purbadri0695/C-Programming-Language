// #include<stdio.h>
// int main(){
//     int a,b,c;
//     printf ("Enter a : ");
//     scanf ("%d",&a);
//     printf ("Enter b : ");
//     scanf ("%d",&b);
//     c = a;
//     a = b;
//     b = c;
//     printf ("The value of a is %d\n",a);
//     printf ("The value of b is %d\n",b);
//     return 0;
// }

// without using third variable

#include<stdio.h>
int main(){
    int a,b;
    printf ("Enter a : ");
    scanf ("%d",&a);
    printf ("Enter b : ");
    scanf ("%d",&b);
    a = a+b;
    b = a-b;
    a = a-b;
    printf ("The value of a is %d\n",a);
    printf ("The value of b is %d\n",b);
    return 0;
}