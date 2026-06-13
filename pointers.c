#include<stdio.h>
int main(){
    int age=30;
    float sal=1500.50;
    printf("Address of age= %u\n", &age);
    printf("Address of salary=%u\n",&sal) ; //& address of and * pointer variable
    
    return 0;
}