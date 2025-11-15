#include "get_next_line.h"
#include<fcntl.h>
int main()
{
    char *a;
    int fd = open("t.txt", O_RDONLY);
    while ((a = get_next_line(fd)))
    {
		printf("%s", a);
        free(a);
    }
	// printf("%s", get_next_line(fd));
	return 0;
}