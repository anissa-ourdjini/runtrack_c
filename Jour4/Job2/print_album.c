#include <stdio.h>
#include "album.h"

void print_album(album *a)
{
    if (!a)
        return;
    printf("\"%s\" by \"%s\" released in %d.\n",
        a->title, a->artist, a->year);
}