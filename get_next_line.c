#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	*leftovers;
	char		*line;
	char		*newline;
	char		*temp;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	ft_read_and_join(&leftovers, fd);
	if (!leftovers || leftovers[0] == '\0')
		return (free (leftovers), NULL);
	newline = ft_strchr(leftovers, '\n');
	if (newline)
	{
		line = ft_substr(leftovers, 0, newline - leftovers + 1);
		temp = leftovers;
		leftovers = ft_substr(newline + 1, 0, ft_strlen(newline + 1));
		free(temp);
		return (line);
	}
	line = ft_substr(leftovers, 0, ft_strlen(leftovers));
	free(leftovers);
	leftovers = NULL;
	return (line);
}

/*
#include <fcntl.h>
#include <stdio.h>

int main(void)
{
	int		fd;
	char	*line;

	fd = open("teste.txt", O_RDONLY);
	while ((line = get_next_line(fd)) != NULL)
	{
		printf("%s", line);
		free(line);
	}
	close(fd);
	return (0);
}
*/