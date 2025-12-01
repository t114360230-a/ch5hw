#include <stdio.h>
#include <stdlib.h>

int binarySearch(int b[], int searchKey, int low, int high);
void printHeader(void);
void printRow(int b[], int low, int mid, int high);

int main(void)
{
    int a[15] = {0, 6, 13, 22, 28, 30, 41, 53, 62, 70, 77, 85, 91, 98, 99};
    int key;
    int result;

    printf("Enter a number between 0 and 99: ");
    scanf("%d", &key);

    printHeader();
    result = binarySearch(a, key, 0, 14);

    if (result != -1) {
        printf("\n%d found at index %d\n", key, result);
    } else {
        printf("\n%d not found\n", key);
    }

    system("pause");
    return 0;
}

void printHeader(void)
{
    printf("\nSubscripts:\n");
    for (int i = 0; i < 15; i++) {
        printf("%3d ", i);
    }
    printf("\nValues:\n");
    for (int i = 0; i < 15; i++) {
        printf("%3d ", i);
    }
    printf("\n");
}

void printRow(int b[], int low, int mid, int high)
{
    for (int i = 0; i < 15; i++) {
        if (i < low || i > high) {
            printf("    ");
        } else if (i == mid) {
            printf("%3d*", b[i]);
        } else {
            printf("%3d ", b[i]);
        }
    }
    printf("\n");
}

int binarySearch(int b[], int searchKey, int low, int high)
{
    int middle;

    if (low > high) {
        return -1;
    }

    middle = (low + high) / 2;

    printRow(b, low, middle, high);

    if (searchKey == b[middle]) {
        return middle;
    } else if (searchKey < b[middle]) {
        return binarySearch(b, searchKey, low, middle - 1);
    } else {
        return binarySearch(b, searchKey, middle + 1, high);
    }
}