#include <stdio.h>
int main()
{
    char lower;
    printf("Enter any lowercase chatacter:");
    scanf("%c", &lower);
    printf("The upercase character:%c\n", lower - 32);
    return 0;
}