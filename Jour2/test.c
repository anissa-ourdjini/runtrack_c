#include <stdio.h>
#include <stdlib.h>

int main(void) {
    void *test = malloc (1024*3) ;
    printf("Adresse de la zone mémoire allouée : %p\n", test);
    free(test);
    
    return 0 ;
}