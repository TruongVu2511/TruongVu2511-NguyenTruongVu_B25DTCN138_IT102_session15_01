#include <stdio.h>

int findMostFrequent(int array[], int size) {
    int maxCount = 0;
    int mostFrequent = array[0];

    for (int i = 0; i < size; i++) {
        int count = 0;
        for (int j = 0; j < size; j++) {
            if (array[j] == array[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostFrequent = array[i];
        }
    }

    return mostFrequent;
}

int countOccurrences(int array[], int size, int value) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (array[i] == value) {
            count++;
        }
    }
    return count;
}

int main() {
    int numbers[] = {1, 2, 3, 2, 4, 2, 5, 3};
    int length = sizeof(numbers) / sizeof(numbers[0]);

    int result = findMostFrequent(numbers, length);
    int frequency = countOccurrences(numbers, length, result);

    printf("Phan tu xuat hien nhieu nhat la :%d\n", result);
    printf("So lan xuat hien la : %d", frequency); 

    return 0;
}

