#include <stdio.h>
#include <stdlib.h>

void *my_calloc(int size) {
  void *tmp = malloc(size);
   
  return tmp;
}
    
int main(void) {
  char *test = my_malloc(5 * 1024);
  printf("Adresse de la zone mémoire allouée : %p\n", test);
  free(test);
    
    return 0;
}