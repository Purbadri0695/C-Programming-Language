#include <stdio.h>
int main()
{
    int x=0, y=0;
    printf("Enter the x coordinate : ");
    scanf("%d", &x);
    printf("Enter the y coordinate : ");
    scanf("%d", &y);
    if (x==0 && y==0){
        printf("The point is origin");
    }
    else if (x==0){
        printf("The point lies on the y-axis");
    }
    else if (y==0){
        printf("The point lies on the x-axis");
    }
    else{ printf("The point lies on the x-y plane");}
    return 0;
}