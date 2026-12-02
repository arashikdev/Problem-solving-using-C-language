#include <stdio.h>
int main()
{
    int num[] = {10, 20, 30, 40, 50, 36, 7};
    int value, pos = -1, i;
    printf("Enter the value You want to search:");
    scanf("%d", &value);
    for (i = 0; i < 8; i++)
    {
        if (value == num[i])
        {
            pos = i + 1;
            break;
        }
    }
    if (pos == -1)
    {
        printf("Item is not found");
    }
    else
    {
        printf("The value is founnd at position %d", pos);
    }

    return 0;
}