#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include "music.h"

static void error(char *msg)
{
    write(2, msg, 20);
    write(2, "\n", 1);
    exit(1);
}

int main(int ac, char **av)
{
    int fd;
    char buf[1024];
    int r;
    t_music *list = NULL;
    char *artist;
    char *title;
    char *year;

    if (ac != 3)
        return (1);

    fd = open(av[1], O_RDONLY);
    if (fd < 0)
        error("File not found.");

    r = read(fd, buf, 1023);
    if (r <= 0)
        error("Incorrect format.");
    buf[r] = 0;

    artist = strtok(buf, ",");
    title = strtok(NULL, ",");
    year = strtok(NULL, "\n");

    while (artist && title && year)
    {
        list = add_music(list, artist, title, atoi(year));
        artist = strtok(NULL, ",");
        title = strtok(NULL, ",");
        year = strtok(NULL, "\n");
    }

    if (!strcmp(av[2], "artist"))
        sort_artist(list);
    else if (!strcmp(av[2], "title"))
        sort_title(list);
    else if (!strcmp(av[2], "year"))
        sort_year(list);
    else
        error("Sort method does not exist.");

    print_list(list);
    close(fd);
    return (0);
}
