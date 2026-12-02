#include <stdio.h>
int main()
{
    int index, Numbers[5];
    // input by For loop
    for (index = 0; index < 5; index++)
    {
        // printf("Numbers %d:", index);
        printf("Numbers [%d]  = ", index);
        scanf("%d", &Numbers[index]);
    }
    // output by For loop
    for (index = 0; index < 5; index++)
    {
        printf("\n output = %d", Numbers[index]);
    }
    return 0;
}
