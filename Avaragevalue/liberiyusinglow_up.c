#include <stdio.h>
int main()
{
    char lower, uper;
    printf("Enter any Lowercase Letter:");
    scanf("%c", &lower);
    uper = toupper(lower);
    printf("The upercase letter:%c", uper);
    return 0;
}