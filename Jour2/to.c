#include <stdio.h>


int is_upper(char c) {
    return (c >= 'A' && c <= 'Z');
}


char to_lower(char c) {
    if (is_upper (c) {
        return c + 32;
       
    }
    return c;
   
}


int main(void) {
    printf("%c", to_lower('Z'));
    printf("%c", to_lower('T'));
    // printf("%c", to_upper('%'));
    // printf("%c", to_upper('T));
    // printf("%c", to_switch('T'));
    // printf("%c", to_switch('T'));


    return 0;
}

