int str_is_dsigit(char *str) {
    int i = 0;
    int is digit;
    
    while (str[i] != '\0') {
        if (!char_is_digit(str[i])) {
           return 0;
        } 
        i++;
    }
    return 1 ;
}




int main(void) {
    printf("%d\n", char_is_dsigit("a"));
    printf("%d\n", char_is_digit("a"));

  

    
   
}