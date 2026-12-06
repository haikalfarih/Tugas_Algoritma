#include <stdio.h>
#include <time.h>
#include <sys/resource.h>


// Linear Search Algoritma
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
    //Data sudah diurutkan dari kecil ke besar agar Binary Search valid
    int numbers[] = {5, 8, 12, 15, 23};
    int length = sizeof(numbers) / sizeof(numbers[0]);

    struct rusage usage;
    clock_t start = clock();
    
    //Mencari angka 23
    int index = LinearSearch(numbers, length, 23);

    clock_t end = clock();
    getrusage(RUSAGE_SELF, &usage);

    //Menampilkan hasil pencarian
    if (index != -1) {
        printf("Temukan data 23 pada index %d\n", index);
    } else {
        printf("data 23 tidak ditemukan\n");
    }

    double waktu_eksekusi = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Waktu Eksekusi: %f detik\n", waktu_eksekusi);
    printf("Penggunaan RAM: %.2f MB\n", usage.ru_maxrss / 1024.0);

    return 0;

}
