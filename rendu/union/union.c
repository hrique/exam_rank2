#include <unistd.h>

int	check_letter(char *str, char c, int index)
{
	int i = 0;
	while (i < index)
	{
		if (str[i] == c)
			return (0);
		i++;
	}
	return (1);
}

int main(int argc, char **argv)
{
	int	i = 0;
	int j = 0;
	char words[10000] = "";
	if (argc == 3)
	{
		while (argv[1][i] != '\0')
		{
			words[i] = argv[1][i];
			i++;
		}
		while (argv[2][j] != '\0')
		{
			words[i] = argv[2][j];
			i++;
			j++;
		}
		words[i] = '\0';
		i = 0;
		while (words[i] != '\0')
		{
			if (check_letter(words, words[i], i) == 1)
			{
				write(1, &words[i], 1);
			}
			i++;
		}
	}
	write (1, "\n", 1);
	return (0);
}

// #include <unistd.h>

// int	check(int c, char *str, int index)
// {
// 	int	i = 0;
// 	while (i < index)
// 	{
// 		if (str[i] == c)
// 			return (0);
// 		i++;
// 	}
// 	return (1);
// }

// int	main(int argc, char **argv)
// {
// 	int	i = 0;
// 	int	j = 0;
// 	int	k = 0;
// 	if (argc != 3)
// 	{
// 		write (1, "\n", 1);
// 		return (0);
// 	}
// 	while (argv[1][i] != '\0')
// 		i++;
// 	while (argv[2][j] != '\0')
// 	{
// 		argv[1][i] = argv[2][j];
// 		i++;
// 		j++;
// 	}
// 	i--;
// 	while (k <= i)
// 	{
// 		if (check(argv[1][k], argv[1], k) == 1)
// 			write (1, &argv[1][k], 1);
// 		k++;
// 	}
// 	write (1, "\n", 1);
// 	return (0);
// }