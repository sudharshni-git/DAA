
#include <stdio.h>

int main()
{
    int a[15] = {217,349,162,312,436,151,45,244,116,342,187,269,143,7,528};
    int i, j, key;

    for(i = 1; i < 15; i++)
    {
        key = a[i];
        j = i - 1;

        while(j >= 0 && a[j] > key)
        {
            a[j+1] = a[j];
            j--;
        }

        a[j+1] = key;

        printf("Pass %d: ", i);

        for(j = 0; j < 15; j++)
        {
            printf("%03d ", a[j]);
        }

        printf("\n");
    }

    printf("\nSorted array: ");

    for(i = 0; i < 15; i++)
    {
        printf("%03d ", a[i]);
    }

    return 0;
}
