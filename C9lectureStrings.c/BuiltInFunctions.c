#include<stdio.h>
#include<string.h>
int main(){
    char* str = "Purbadri";
    int x = strlen(str);
    printf("%d",x);


    char s1[9]="Purbadri";
    char s2[9];
    strcpy(s2,s1);
    s2[0]= 'G';
    printf ("%s",s2);
     printf ("%s",s1);


    // char s1[30]="Purbadri ";
    // char s2[14] = "Ray Chaudhuri";
    // strcat(s1,s2);
    // printf ("%s",s1);

    return 0;
}