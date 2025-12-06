#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter the first side of the triangle : ");
    scanf("%d", &a);
    printf("Enter the second side of the triangle : ");
    scanf("%d", &b);
    printf("Enter the thrid side of the triangle : ");
    scanf("%d", &c);
    if ((a + b) > c && (b + c) > a && (c + a) > b)
    {
        printf("The following three numbers can be the sides of a triangle");
    }
    else
    {
        printf("Invalid triangle");
    }
    return 0;
}