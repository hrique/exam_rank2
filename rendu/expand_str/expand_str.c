#include <unistd.h>

int	main(int argc, char **argv)
{
	int st = 0;
	int end = 0;
	if (argc != 2)
	{
		write (1, "\n", 1);
		return (0);
	}
	while (argv[1][end] != '\0')
		end++;
	while (argv[1][st] != '\0' && (argv[1][st] == ' ' || argv[1][st] == '\t'))
		st++;
	while (end > st && (argv[1][end] == ' ' || argv[1][end] == '\t'))
		end--;
	if (st == end)
	{
		write (1, "\n", 1);
		return (0);
	}
	while (argv[1][st] <= argv[1][end])
	{
		while (argv[1][st] >= 33 && argv[1][st] <= 126)
		{
			write (1, &argv[1][st], 1);
			st++;
		}
		while (argv[1][st] == ' ' || argv[1][st] == '\t')
			st++;
		write (1, "   ", 3);
	}
	write (1, "\n", 1);
	return (0);
}