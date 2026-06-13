#include<stdio.h>
int main ()
{
    int number;
    char c;
    printf("enter number: ");
    scanf("%d", &number);
    if(number>0)
        {
            printf("positive\n");
        }
    else if(number<0)
        {
            printf("negative\n");
        }
    else
        {
            printf("zero\n");
        }
    if(number%2==0)
        {
            printf("even\n");    
        }
        else
        {
            printf("odd\n");
        }
    return 0;

}