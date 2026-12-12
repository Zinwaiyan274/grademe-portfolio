#include <unistd.h>

void ft_putnbr(int n)
{
	long nb = n; 
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	if (nb >= 10)
	{
		ft_putnbr(nb / 10);
	}
	int r = (nb % 10) + '0';
	write(1, &r, 1);
}

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;

	int i = 1;
	while (i <= 100)
	{
		if (i % 15 == 0)
		{
			write(1, "FizzBuzz\n", 9);
		}
		else if (i % 3 == 0)
		{
			write(1, "Fizz\n", 5);
		}
		else if (i % 5 == 0)
		{
			write(1, "Buzz\n", 5);
		}
		else
		{
			ft_putnbr(i);
			write(1, "\n", 1);

		}
		i++;
	}

	return (0);
}
