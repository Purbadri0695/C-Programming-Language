#include<stdio.h>
int main(){
    int n,m;
    printf("Enter the number of rows : ");
    scanf("%d",&n);
    // printf("Enter the number of columns : ");
    // scanf("%d",&m);
    for (int i=1; i<=n; i++){
        for (int i=1; i<=n; i++){
            printf ("%d ",i);
        }
        printf ("\n");
    }

return 0;
}