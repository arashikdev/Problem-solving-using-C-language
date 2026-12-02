#include <stdio.h>
int main()
{
    int i = 1;
print:
    printf("%d\n", i);
    i++;
    if (i < 5)
        goto print; /*printf("%d\t", i); ekhane \t mane tab akare output asbe 1 2 3 4
         r jodi emon thake printf("%d\n", i); tayle
         1
         2
         3
         4 emon ashbe mane new line hobe */
    return 0;
}