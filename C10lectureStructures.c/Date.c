#include<stdio.h>
#include<stdbool.h>
int main(){
    typedef struct Date{
        int day;
        int month;
        int year;
    }date;

    date a,b;
    a.day = 6;
    a.month = 9;
    a.year = 2005;

    b.day = 6;
    b.month = 9;
    b.year = 2005;

    bool flag = true;
    if(a.day != b.day) flag = false;
    if(a.month != b.month) flag = false;
    if(a.year!= b.year) flag = false;

    if(flag==true) printf("The dates are same");
    else printf("The dates are different");

    return 0;
}