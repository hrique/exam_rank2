#include <unistd.h>

void	ft_putnbr(int n)
{
	char	num;
	if (n >= 10)
		ft_putnbr(n / 10);
	num = (n % 10) + '0';
	write(1, &num, 1);
}

int	main(int argc, char **argv)
{
	(void)argv;
	if (argc == 1)
	{
		write(1, "0\n", 2);
		return (0);
	}
	ft_putnbr(argc -1);
	write(1, "\n", 1);
	return (0);
}