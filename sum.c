#include<stdio.h>
int main(){
    int sum=0;
    for(int i=5; i<=50; i++){
        sum=sum+i;
    }
    printf("total sum: %d", sum);
    return 0;
}