#include <stdio.h>

int main(int argc, char* argv[]){
  int a = 10;
  int* pa = &a;

  printf("\nVar: %d, Pointer: %p", a, (void*)pa);

  a = 7;
  printf("\nVar: %d", a);

  *pa = 12;

  printf("\nVar: %d", a);
}
