#include <stdio.h>
#include <stdlib.h>

void staticArrayInit(void);
void automaticArrayInit(void);

int main(void)
{
    printf("First call to each function:\n");
    staticArrayInit();
    automaticArrayInit();

    printf("\nSecond call to each function:\n");
    staticArrayInit();
    automaticArrayInit();

    printf("\n");
    system("pause");
    return 0;
}

void staticArrayInit(void)
{
    static int array1[3] = { 0, 1, 2 };
    int i;

    printf("\nValues on entering staticArrayInit:\n");

    for (i = 0; i < 3; i++)
    {
        printf("array1[%d] = %d ", i, array1[i]);
    }
    printf("\n");

    printf("Values on exiting staticArrayInit:\n");

    for (i = 0; i < 3; i++)
    {
        array1[i] = array1[i] + 5;
        printf("array1[%d] = %d ", i, array1[i]);
    }
    printf("\n");
}

void automaticArrayInit(void)
{
    int array2[3] = { 1, 2, 3 };
    int i;

    printf("\nValues on entering automaticArrayInit:\n");

    for (i = 0; i < 3; i++)
    {
        printf("array2[%d] = %d ", i, array2[i]);
    }
    printf("\n");

    printf("Values on exiting automaticArrayInit:\n");

    for (i = 0; i < 3; i++)
    {
        array2[i] = array2[i] + 5;
        printf("array2[%d] = %d ", i, array2[i]);
    }
    printf("\n");
}