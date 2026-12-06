#include <stdio.h>
#include <math.h>
#include <time.h>
#include <sys/resource.h>

int jumpSearch(int arr[], int length, int value) {
  int step = sqrt(length);
  int prev = 0;

  while (arr[(step < length ? step : length) - 1] < value) {
    prev = step;
    step += sqrt(length);
    if (prev >= length) {
      return -1;
    }
  }
  int limit = step < length ? step : length;
  for (int i = prev; i < limit; i++) {
    if (arr[i] == value) {
      return i;
    }
  }

  return -1;
}

int main() {
  int numbers[] = {5, 8, 12, 15, 23};
  int length = sizeof(numbers) / sizeof(numbers[0]);
  
 clock_t start = clock();
 struct rusage usage;
  
  int index = jumpSearch(numbers, length, 23);
  
 clock_t end = clock();
 getrusage(RUSAGE_SELF, &usage);

  if (index != -1) {
    printf("Found 23 at index %d\n", index);
  } else {
    printf("23 was not found\n");
  }
  
   double waktu_eksekusi = (double)(end - start) / CLOCKS_PER_SEC; 
    printf("Penggunaan RAM : %.2f MB\n", usage.ru_maxrss / 1024.0);
    printf("Waktu eksekusi: %f detik\n", waktu_eksekusi);
  
  return 0;
}
