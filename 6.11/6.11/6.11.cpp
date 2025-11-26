#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

void bubbleSort(int array[], int size);
void printArray(const int array[], int size);

int main(void)
{
    int data[SIZE] = { 90, 10, 80, 20, 70, 30, 60, 40, 50, 100 };
    int i;

    printf("原始陣列:\n");
    printArray(data, SIZE);

    bubbleSort(data, SIZE);

    printf("\n排序後的陣列:\n");
    printArray(data, SIZE);

    system("pause");
    return 0;
}

void bubbleSort(int array[], int size)
{
    int pass;
    int j;
    int hold;
    int swapped;

    for (pass = 0; pass < size - 1; pass++)
    {
        swapped = 0;

        for (j = 0; j < size - 1 - pass; j++)
        {
            if (array[j] > array[j + 1])
            {
                hold = array[j];
                array[j] = array[j + 1];
                array[j + 1] = hold;

                swapped = 1;
            }
        }

        if (swapped == 0)
        {
            break;
        }
    }
}

void printArray(const int array[], int size)
{
    int i;
    for (i = 0; i < size; i++)
    {
        printf("%3d", array[i]);
    }
    printf("\n");
}