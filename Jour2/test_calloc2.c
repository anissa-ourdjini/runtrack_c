#include <stdio.h>
#include <stdlib.h>

void *my_calloc(int size) {
  char = malloc(size);

  for (int i = 0; i < size; i++) {
    tmp[i] = 0;
  }
   
  return tmp;
}
    
int main(void) {
  char *test = my_malloc(5 * 1024);
  printf("Adresse de la zone mémoire allouée : %p\n", test);
  free(test);

  for (int i = 0; i < 5 * 1024; i++) {
    if (test[i] != 0) {
      printf("Memory not initialized to zero at index %d\n", i);
      return 1;
    }
    
    return 0;
}