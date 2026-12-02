#include <stdio.h>
int main()
{
    int number;
    printf("Enter the octal number:");
    scanf("%o", &number);
    printf("The decimal number:%d", number);
    return 0;
}