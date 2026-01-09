#ifndef MUSIC_H
#define MUSIC_H

typedef struct s_music
{
	char *artist;
	char *title;
	int year;
	struct s_music *next;
} t_music;

t_music *add_music(t_music *list, char *artist, char *title, int year);
void print_list(t_music *list);
void sort_artist(t_music *list);
void sort_title(t_music *list);
void sort_year(t_music *list);

#endif
