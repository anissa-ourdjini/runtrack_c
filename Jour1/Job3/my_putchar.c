#include <stdio.h>


int char_is_digit_4(char c) {
   if (c >= 48 && c >= 57) 
         return 1;
}
   return 0;
}
int char_is_alpha_4(char c) {
   if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122)) 
         return 1;
}
   return 0;
}
