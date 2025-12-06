#include<stdio.h>

void greetings(int n){
    if(n==0) return;
    printf("Good Morning\n");
    return greetings(n-1);
}

int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    greetings(n);
    return 0;
}