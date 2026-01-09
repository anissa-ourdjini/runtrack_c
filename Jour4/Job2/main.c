#include <stdio.h>
#include "album.h"

int main(void)
{
    album a = {"The Dark Side of the Moon", "Pink Floyd", 1973, NULL};
    
    print_album(&a);
    
    return 0;
}
