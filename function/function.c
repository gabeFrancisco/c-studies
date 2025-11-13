#include <stdio.h>

int calculate(int a, int b){
  return a + b / 2;
}

int main(void){
  printf("%d", calculate(2,13));
}
