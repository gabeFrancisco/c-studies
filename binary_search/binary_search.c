#include "stdio.h"
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>

const uint32_t numbers[] = {1,2,3,7,12,28,22,32,33,64};

uint32_t search(const uint32_t array[], const size_t length, const uint32_t target){

  //Se o array for vazio
  if (length <= 0){
    return -1;
  }

  size_t min = 0;
  size_t max = length - 1;
  size_t med = min + (max - min) /2;
 

  while(min != max){
    if(array[med] == target){
      return array[med];
    }

    else if(target > array[med]){
      min = med + 1;
    }
    else if(target < array[med]){
      max = med - 1;
    }
  med = min + (max - min) / 2;
  }  

  return -1;
}

int main(int argc, char *argv[]){
  uint32_t target = 3;
  if(argc > 1){
    target = atoi(argv[1]);
  }
  printf("\n%d", target);

  size_t array_size = sizeof(numbers) / sizeof(uint32_t);
  printf("\n%d", (int)array_size);

  uint32_t result = search(numbers, array_size, target);
  printf("\n%d", result);

  return 1;
}
