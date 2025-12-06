#include<stdio.h>
#include<limits.h>
int main(){
    int arr[7] = {1,4,2,8,19,5,12};
    int max = arr[0];
    // int max = INT_MIN;
    for(int i = 0; i<=6; i++){
        if (max<arr[i]){
            max = arr[i];
        }
    }
    printf ("%d", max);
    return 0;
}