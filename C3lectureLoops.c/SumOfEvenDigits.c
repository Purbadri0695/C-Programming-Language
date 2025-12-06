#include <stdio.h>
int main()
{
    int n, sum = 0, ld = 0;
    printf("Enter a number : ");
    scanf("%d", &n);
    while (n != 0)
    {
        ld = n % 10;
        n = n/10;
        if (ld % 2 == 0)
        {
            sum = sum + ld;
            
        }
        
       }
        printf("The sum of the even digits of the number are %d", sum);
        return 0;
    }
     
   
    
