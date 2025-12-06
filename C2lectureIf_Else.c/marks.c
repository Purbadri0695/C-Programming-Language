#include <stdio.h>
int main()
{
    float n;
    printf("Enter percentage : ");
    scanf("&f", &n);
    if (n > 80)
    {
        printf("A grade\n");
    }
    else if (n > 60)
    {
        printf("B grade\n");
    }
    else if (n > 40)
    {
        printf("C grade\n");
    }
    else
    {
        printf("D grade\n");
    }
    return 0;
}