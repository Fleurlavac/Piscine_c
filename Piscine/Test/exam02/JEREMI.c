#include <unistd.h>

void print_number(int nbr)
{
	if (nbr > 9)
	{
		print_number(nbr / 10);
		print_number(nbr % 10);
	}
	else
	{
		nbr = nbr + '0';
		write(1, &nbr, 1);
	}
}

int main(void)
{
	int i;

	i = 1;
	while (i <= 100)
	{
		if (i % 4 == 0 && i % 7 == 0)
		{
			write(1, "fizzbuzz", 8);
			write(1, "\n", 1);
		}
		else if (i % 4 == 0)
		{
			write(1, "fizz", 4);
			write(1, "\n", 1);
		}
		else if (i % 7 == 0)
		{
			write(1, "buzz", 4);
			write(1, "\n", 1);
		}
		else
		{
			print_number(i);
			write(1, "\n", 1);
		}
	i++;
	}
}