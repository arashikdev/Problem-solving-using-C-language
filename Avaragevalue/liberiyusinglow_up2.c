#include <stdio.h>
int main()
{
    char uper, lower;
    printf("Enter the upper letter:");
    scanf("%c", &uper);
    lower = tolower(uper);
    printf("The lower letter:%c\n", lower);
    return 0;
}