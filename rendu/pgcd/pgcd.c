#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	int i = 1;
	int	n1 = 0;
	int n2 = 0;
	int	div = 1;
	if (argc != 3)
	{
		printf("\n");
		return (0);
	}
	n1 = atoi(argv[1]);
	n2 = atoi(argv[2]);
	if (n1 <= 0 || n2 <= 0)
	{
		printf("\n");
		return (0);
	}
	return (0);
	while (div < n1 && div < n2)
	{
		if ((n1 % div) != 0 && (n2 % div) != 0)
			i++;
		if ((n1 % div) == 0 && (n2 % div) == 0)
			div = i;
	}
}