

void	ft_swap(int *a, int *b) 
{
	int	x;

	x = *a; 
	*a = *b;
	*b = x;
}

#include <stdio.h>

int	main(void)
{
	int c,
	int d;
	c = 2;
	d = 4;
	ft_swap(&c, &d);
	printf("%d", c);
	printf("%d", d);
	return(0);
}
