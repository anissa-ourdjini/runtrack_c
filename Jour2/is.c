#include <stdio.h>






int is_upper(char c) {
    return (c >= 'A' && c <= 'Z');





    int is_lower(char c) {
    return (c >= 'a' && c <= 'z');
}

int is_alpha(char.char c) {
    return is_lower(c) || is_upper(c);


zzz
int main(void) {
    printf("%d",is_lower('Z'));
    printf("%d", is_lower('T'));
    printf("%d" ", is_lower'8));

    printf("%d ", test1, is_upper('Z));
    printf('%d' , test2, is_upper('T'));
    printf('%d\n', test3, is_upper('8'));

    printf("%d" , is_alpha('Z'));    
    printf("%d" , is_alpha('t'));
    printf("%d\n" , is_alpha('8'));

    return 0;
}