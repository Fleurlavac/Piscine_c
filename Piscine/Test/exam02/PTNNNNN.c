#include <unistd.h>

int	main(int argc,char *argv[])
{
	int	i;
	int	j;

	i = 0;
	j = argc - 1;
	(void)argc;
	while (argv[j][i])
	{
		write(1, &argv[j][i], 1);
		i++;
	}
	write (1, "\n", 1);
}
