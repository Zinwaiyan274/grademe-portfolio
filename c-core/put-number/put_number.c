#include <unistd.h>

// Print n in decimal on standard output, with no newline.
// n is between 0 and INT_MAX.
void	put_number(int n)
{
	long nb = n;

	if (nb < 0)
	{
		write(1, "-", 1);
	
	}

	if (nb >= 10)
	{
		put_number(nb / 10);
	}
	int r = (n % 10) + '0';
	write(1, &r, 1);
}
