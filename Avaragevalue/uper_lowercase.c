#include <stdio.h>
int main()
{
    char uper;
    printf("Enter any upercase chatacter:");
    scanf("%c", &uper);
    printf("Thelowercase character:%c\n", uper + 32);
    return 0;
}