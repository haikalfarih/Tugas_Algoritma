#include <stdio.h>
#include <time.h>
#include <sys/resource.h>

int binarySearch(int arr[]. int length, int value){
  int low = 0;
  int hight = length - 1;

  while (low <= high){
    int middle = (low + high) / 2;
    printf(Melihat index %d (value %d)\n, middle, arr[middle]);

    if (arr [middle] == value){
      return middle;
    } else if (arr[middle] < value){
      low = middle + 1;
    } else {
      high = middle - 1;
    }
  }
    
  return - 1;
}

int main() {
  int data[] = {5, 8, 12, 15 23};
  int lenght = sizeof (data) / sizeof (data[0]);

    struct rusage usage;
    clock_t start = clock();
    
  int index = binarySearch(data, lenght, 23);

    clock_t end = clock();
    getusage(RUSAGE_SELF, &usage);

  if (index != -1){
    printf ("Temuka data 23 pada ined %d\n", index);
  } else {
    printf ("data 23 tidak ditemukan\n");
  }

    double waktu_eksekusi = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Waktu Eksekusi: %f detik/n", waktu_eksekusi)
    printf("Penggunaan Ram: %.2f MB\n, usage.ru_maxrss / 1024.0);
  return 0;
}
