#include<stdio.h>
#include<string.h>
int main(){
    char a[20]="Shreya";
    char b[20]={'S','h','r','e','y','a','\0'};
    char c[20];
    printf("Enter string %s", c);
    //scanf("%s", c);
    printf("Length of the string a: %d\n", strlen(a));
    printf("Length of the string b: %d\n", strlen(b));
    printf("Length of the string c: %d\n", strlen(c));
    return 0;
}