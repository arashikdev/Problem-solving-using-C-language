// n number factorials value
#include <stdio.h>
int main()
{
    int n, fact = 1, i;
    printf("Enter n:");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
        fact *= i;
    printf("Factorial value=%d\n", fact);
    return 0;
}