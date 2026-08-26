#include <unistd.h>

void	putnbr(int num)
{
	char c;
	if (num > 9)
		putnbr(num / 10);
	c = (num % 10) + '0';
	write(1, &c, 1);
}

int	main(void)
{
	int	x = 1;
	while (x <= 100)
	{
		if ((x % 3) == 0 && (x % 5) == 0)
		{
			write(1, "fizzbuzz\n", 9);
			x++;
		}
		else if (x % 3 == 0)
		{
			write(1, "fizz\n", 5);
			x++;
		}
		else if (x % 5 == 0)
		{
			write(1, "buzz\n", 5);
			x++;
		}
		else
		{
			putnbr(x);
			write(1, "\n", 1);
			x++;
		}
	}
	return (0);
}