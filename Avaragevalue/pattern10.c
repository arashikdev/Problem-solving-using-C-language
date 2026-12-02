#include <stdio.h>
int main()
{
    int n, row, col;
    printf("Enter N=");
    scanf("%d", &n);
    for (row = 1; row <= n; row++)
    {
        // printing space
        for (col = 1; col <= n - row; col++)
        {
            printf(" ");
        }
        // printing number
        for (col = 1; col <= row; col++)
        {
            printf("%d", col);
        }
        printf("\n");
    }
    /*1
   12
  123
 1234
12345
 1234
  123
   12
    1 ekhane upor er pattern er jonno e abar decrement kora hoyse*/

    for (row = n - 1; row >= 1; row--)
    {
        // printing space
        for (col = 1; col <= n - row; col++)
        {
            printf(" ");
        }
        // printing number
        for (col = 1; col <= row; col++)
        {
            printf("%d", col);
        }
        printf("\n");
    }
    return 0;
}