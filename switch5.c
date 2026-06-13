#include<stdio.h>
int main(){
    int i=1;
    i++;
    switch(i--){
        case 1:
        printf("case 1 will be executed");
        break;
        case 2:
        printf("case 2 will be executed");
        break;
        default:
        printf("default executed");


    }
    return 0;
}