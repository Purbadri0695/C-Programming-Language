#include<stdio.h>
int main(){
//     int arr[5] = {1,2,3,4,5};
//     arr[4]= 100;
//     printf("%d", arr[4]);
// float a[3]={1.2,3.4,5.7};
// printf("%f", a[0]);
// char arr[4] = {'a','n','Y','%'};
// printf("%c", arr[0]);

int arr[5];
for(int i=0; i<=4; i++){
    int a = i+1;
    printf ("Enter element number %d\n",a);
    scanf ("%d ", &arr[i]);
}
 printf("%d", arr[0]);
    return 0;
}