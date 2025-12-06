#include <stdio.h>
int main()
{
    double x1, x2, y1, y2, x3, y3, m1, m2;
    printf("Enter the coordinate x1 : ");
    scanf("%lf", &x1);
    printf("Enter the coordinate y1 : ");
    scanf("%lf", &y1);
    printf("Enter the coordinate x2 : ");
    scanf("%lf", &x2);
    printf("Enter the coordinate y2 : ");
    scanf("%lf", &y2);
    printf("Enter the coordinate x3 : ");
    scanf("%lf", &x3);
    printf("Enter the coordinate y3 : ");
    scanf("%lf", &y3);
    m1 = (y2 - y1) / (x2 - x1);
    m2 = (y3 - y2) / (x3 - x2);
    if (m1 = m2)
    {
        printf("All the three points lie on the same line");
    }
    else
    {
        printf("All the three point do not lie on the same line");
    }
    return 0;
}