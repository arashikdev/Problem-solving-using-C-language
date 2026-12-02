#include <stdio.h>
int main()
{
    int n, row, col;
    printf("Enter N=");
    scanf("%d", &n);
    for (row = 1; row <= n; row++)
    {
        // printing space
        for (col = 1; col <= n; col++)
        {
            if (row == 1 || row == n || col == 1 || col == n)
                printf("%d", col);
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}