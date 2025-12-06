#include<stdio.h>
#include<string.h>
int main(){
    typedef struct employee{ // user defined data type
        int emp_id;
        char name[50];
        float salary;
    }employee;
    employee e1,e2;
    e1.emp_id = 01;
    strcpy(e1.name,"Purbadri Ray Chaudhuri");
    e1.salary = 50000.95;

    e2=e1; //deep copy

    e1.emp_id = 02;

    printf("%d\n",e2.emp_id);
    printf("%d\n",e1.emp_id);
    //printf("%f\n",e1.salary);

    return 0;
}