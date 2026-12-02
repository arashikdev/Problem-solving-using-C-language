// 1 to n sum of even numbers
#include <stdio.h>
int main()
{
    int n, i, sum = 0;
    printf("Enter n:");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("sum of even numbers=%d\n", sum);
    return 0;
}