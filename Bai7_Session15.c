#include <stdio.h>

int binarySearch(int array[], int size, int target) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (array[mid] == target) {
            return mid;
        } else if (array[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

int main() {
    int numbers[] = {1, 3, 5, 7, 9, 11, 13};
    int length = sizeof(numbers) / sizeof(numbers[0]);
    int value = 7;

    int index = binarySearch(numbers, length, value);
    printf("Tim kiem : %d\n", index);

    return 0;
}

