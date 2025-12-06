#include<stdio.h>
int main(){
    typedef struct cricketer{
        char name[50];
        int age;
        int NoOfMatches;
        float average;
    }cricketer;

    cricketer arr[3];
    for(int i=0; i<3; i++){
        printf("Enter the name of the cricketer: ");
        scanf("%s",arr[i].name);
        printf("Enter the age of the cricketer: ");
        scanf("%d",&arr[i].age);
        printf("Enter the number of matches played by the cricketer: ");
        scanf("%d",&arr[i].NoOfMatches);
        printf("Enter the average runs scored by the cricketer: ");
        scanf("%f",&arr[i].average);
    }
      for(int i=0; i<3; i++){
        printf("The name of the criketer is : %s\n",arr[i].name);
        printf("The age of the cricketer is: %d\n",arr[i].age);
        printf("Number of matches played : %d\n",arr[i].NoOfMatches);
        printf("Average runs scored: %f\n",arr[i].average);
        printf("\n");
    }
    return 0;
}