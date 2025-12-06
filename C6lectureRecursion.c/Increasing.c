#include<stdio.h>
// void increasing(int x,int n){
//     if(x>n) return;
//     printf("%d\n",x);
//     return increasing(x+1,n);
// }
void increasing(int n){
    if(n==0) return;
// printf("%d\n",n);
    increasing(n-1);
    printf("%d\n",n);
    return;
}


int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    increasing(n);
    return 0;
}