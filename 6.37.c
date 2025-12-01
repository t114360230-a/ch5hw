#include <stdio.h>
#include <stdlib.h>

int recursiveMaximum(int array[], int size);

int main(void)
{
    int a[] = {12, 5, 89, 4, 60, 33, 91, 15, 7, 50};
    int size = sizeof(a) / sizeof(a[0]);
    int max;

    max = recursiveMaximum(a, size);

    printf("The maximum value in the array is: %d\n", max);

    system("pause");
    return 0;
}

int recursiveMaximum(int array[], int size)
{
    int maxInRest;

    if (size == 1) {
        return array[0];
    }

    maxInRest = recursiveMaximum(array + 1, size - 1);

    if (array[0] > maxInRest) {
        return array[0];
    } else {
        return maxInRest;
    }
}