#include <stdio.h>

int LinearSearch(int arr[], int length, int value) {
    for (int i = 0; i < length; i++) {
        printf("Melihat index %d (value %d)\n", i, arr [i]);

        if (arr[i] == value) {
            return i;
        }
    }

    return -1; // Not found
}

int main() {
    int numbers[] = {5, 8, 12, 15, 23};
    int length = sizeof(numbers) / sizeof(numbers[0]);
    int index = LinearSearch(numbers, length, 23);

    if (index != -1) {
        printf("Temukan data 23 pada index %d\n", index);
    } else {
        printf("data 23 tidak ditemukan\n");
    }
    return 0;

}
