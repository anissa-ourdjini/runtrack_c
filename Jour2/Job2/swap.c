#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b) {
    int *c = *a;
    *a = *b;
    *b = c;
    
}

int main(void) {
    int a = 5, b = 3;
    
    printf("Avant swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("Après swap: a = %d, b = %d\n", a, b);
    return 0;
}