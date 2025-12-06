#include<stdio.h>
#include<string.h>
int main(){
    typedef struct employee{ // user defined data type
        int emp_id;
        char name[50];
        float salary;
    }employee;
    employee e1;
    e1.emp_id = 01;
    strcpy(e1.name,"Purbadri Ray Chaudhuri");
    e1.salary = 50000.95;

    printf("%d\n",e1.emp_id);
    printf("%s\n",e1.name);
    printf("%f\n",e1.salary);

    return 0;
}