#include <unistd.h>

void	ft_putnbr(int nb)
{
	long int	nbr;
	nbr = nb;

	if(nbr < 0)
	{
		write(1, "-", 1);
		(nbr *= -1);
	}
	if(nbr > 9)
	{
		ft_putnbr(nbr / 10);
		ft_putnbr(nbr % 10);
	}
	else
	{
		nbr = nbr + '0';
		write(1, &nbr, 1);
	}
}


int main(void)
{
	ft_putnbr(42);
}