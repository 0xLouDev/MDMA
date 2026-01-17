#include "mdparser.h"
#include <fcntl.h>
#include <unistd.h>

int	main(int argc, char *argv[])
{
	int	fd;

	if (argc != 2)
	{
		printf("Usage: %s <filename>\n", argv[0]);
		return (1);
	}
	if (access(argv[1], F_OK) != 0)
	{
		printf("Can't open file.\n");
		return (1);
	}
	fd = open(argv[1], O_RDONLY);
	if (fd < 0)
	{
		printf("Can't open file.\n");
		return (1);
	}
	parse_markdown_fd(fd);
	return (0);
}