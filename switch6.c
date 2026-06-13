
#include<stdio.h>
int main(){
    int num=0;
    if(num++,num--,++num)
    switch(num)
    {
        case 1:
        printf("case1");
        break;
        case 2:
        printf("case2");
        break;
        default:
        printf("default");
        break;

    }
    return 0;
}