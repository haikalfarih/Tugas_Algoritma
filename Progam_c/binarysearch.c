#include <stdio.h>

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
  int index = binarySearch(data, lenght, 23);

  if (index != -1){
    printf ("Temuka data 23 pada ined %d\n", index);
  } else {
    printf ("data 23 tidak ditemukan\n");
  }
  return 0;
}
