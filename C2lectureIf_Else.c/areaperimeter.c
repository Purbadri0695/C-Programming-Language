#include<stdio.h>
int main(){
    float l,b,area,perimeter;
    printf ("Enter the length of the rectangle : ");
    scanf("%f",&l);
    printf ("Enter the breadth of the rectangle : ");
    scanf ("%f",&b);
    area = l*b;
    perimeter = (2*l) + (2*b);
    printf ("The area of the rectangle is : %f\n",area);
    printf ("The perimeter of the rectangle is : %f\n",perimeter);
    if(area>perimeter){
        printf ("The area of the rectangle is greater than its perimeter");
    }
    else{printf ("The area of the rectangle is less than its perimeter");}
    return 0 ;

}
