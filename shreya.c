#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */ 
    char c, s[100], sen[100];
    printf("Enter character : ");
    scanf("%c",&c);
    printf("Output is %c\n", c);
    printf("Enter word : ");
    scanf("%s",s);
    printf("Output is %s\n", s);
    printf("Enter sentence : ");
    // scanf("%s", sen);
    scanf("%[^\n]%*c", sen);
    printf("Output is %s",sen);
    
    
    return 0;
}
