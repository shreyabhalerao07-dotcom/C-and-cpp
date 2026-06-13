#include<stdio.h>
void mystrlwr(char *s);
int main(){
    char ch[20];
    printf("\n Enter any string: ");
    scanf("%s", ch);
    mystrlwr(ch);
    printf("\n Upper case string is: ");
    puts(ch);
    return 0;
}
void mystrlwr(char *s){
    while(*s!='\0'){
        while(*s!='\0'){
            *s=*s+32;
            s++;
        }
        
    }
}