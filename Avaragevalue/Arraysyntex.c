#include <stdio.h>
int main()
{
    /*array declaration
   int Numbers[5];
   //array initializaton
   Numbers[0]=10;
   Numbers[1]=20;
   Numbers[2]=30;
   Numbers[3]=40;
   Numbers[5]=50;

   printf("%d\n", Numbers[0]);
   printf("%d\n", Numbers[1]);
   printf("%d\n", Numbers[2]);
   printf("%d\n", Numbers[3]);
   printf("%d\n", Numbers[4]);*/
    int Numbers[] = {10, 20, 30, 40, 50};
    int index;
    /* printf("%d\n", Numbers[0]);
     printf("%d\n", Numbers[1]);
     printf("%d\n", Numbers[2]);
     printf("%d\n", Numbers[3]);
     printf("%d\n", Numbers[4]); */
    for (index = 0; index < 5; index++)
    {
        printf("%d\n", Numbers[index]);
        // printf("%d\n", index + 1);
    }

    return 0;
}