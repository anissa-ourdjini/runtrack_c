#ifndef ALBUM_H
#define ALBUM_H

typedef struct album
{
    char *title;
    char *artist;
    int year;
    struct album *next;
} album;

void print_album(album *a);

#endif
