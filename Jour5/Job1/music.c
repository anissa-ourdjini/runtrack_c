#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include "music.h"

static int my_strcmp(char *s1, char *s2)
{
    int i = 0;
    while (s1[i] && s2[i] && s1[i] == s2[i])
        i++;
    return (s1[i] - s2[i]);
}

t_music *add_music(t_music *list, char *artist, char *title, int year)
{
    t_music *new = malloc(sizeof(t_music));
    if (!new)
        return list;

    new->artist = artist;
    new->title = title;
    new->year = year;
    new->next = list;
    return new;
}

void print_list(t_music *list)
{
    char buffer[256];

    while (list)
    {
        int len = 0;
        len += snprintf(buffer + len, 256 - len,
            "\"%s\" by \"%s\" released in %d.\n",
            list->title, list->artist, list->year);
        write(1, buffer, len);
        list = list->next;
    }
}

static void swap(t_music *a, t_music *b)
{
    char *tmp_artist = a->artist;
    char *tmp_title = a->title;
    int tmp_year = a->year;

    a->artist = b->artist;
    a->title = b->title;
    a->year = b->year;

    b->artist = tmp_artist;
    b->title = tmp_title;
    b->year = tmp_year;
}

void sort_artist(t_music *list)
{
    t_music *i;
    t_music *j;

    for (i = list; i; i = i->next)
        for (j = i->next; j; j = j->next)
            if (my_strcmp(i->artist, j->artist) > 0)
                swap(i, j);
}

void sort_title(t_music *list)
{
    t_music *i;
    t_music *j;

    for (i = list; i; i = i->next)
        for (j = i->next; j; j = j->next)
            if (my_strcmp(i->title, j->title) > 0)
                swap(i, j);
}

void sort_year(t_music *list)
{
    t_music *i;
    t_music *j;

    for (i = list; i; i = i->next)
        for (j = i->next; j; j = j->next)
            if (i->year > j->year)
                swap(i, j);
}
