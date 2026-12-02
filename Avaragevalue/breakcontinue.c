#include <stdio.h>
int main()
{
    int i;
    for (i = 1; i <= 20; i++)
    {
        if (i % 3 == 0)
            continue;
        printf("c is the mother of programming language\n");
        printf("%d\t", i);

        if (i == 10)
            break;
    }
    return 0;
}