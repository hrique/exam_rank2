#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i = 0;
	if (argc != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	while (argv[1][i] != '\0')
		i++;
	if (i == 0)
	{
		write(1, "\n", 1);
		return (0);
	}
	if (i > 0)
		i--;	
	while (i >= 0)
	{
		write(1, &argv[1][i], 1);
		i--;
	}
	write(1, "\n", 1);
	return (0);
}













// #include <unistd.h>

// int	main(int argc, char **argv)
// {
// 	int count = 0;
// 	if (argc != 2)
// 	{
// 		write(1, "\n", 1);
// 		return (0);
// 	}
// 	while(argv[1][count] != '\0')
// 		count++;
// 	if (count == 0)
// 	{
// 		write(1, "\n", 1);
// 		return (1);
// 	}
// 	if (count > 0)
// 		count--;
// 	while(count >= 0)
// 	{
// 		write(1, &argv[1][count], 1);
// 		count--;
// 	}
// 	write(1, "\n", 1);
// 	return (0);
// }
