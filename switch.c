#include<stdio.h>
int main() {
    int day;   //1-mon; 2-tues; 3-wed
    printf("enter day(1-7): ");
    scanf("%d", &day);
    switch (day) {
        Case 1: printf("monday\n");
                 break;
        Case 2: printf("tuesday\n");
                 break;
        Case 3: printf("wednesday\n");
                 break;
        Case 4: printf("thursday\n");
                 break;
        Case 5: printf("friday\n");
                 break;
        Case 6: printf("saturday\n");
                break;
        default : printf("not a valid day!\n");
    }
    return 0;
}
