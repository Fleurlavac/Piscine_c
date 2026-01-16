#include <unistd.h>

int	repeat_alpha(char c)
{
	int rep;

	if (c >= 'a' && c <= 'z')
		rep = c - 'a' + 1;
	else if (c >= 'A' && c <= 'Z') 
		rep = c - 'A' + 1;
	else 
		rep = 1;
	return (rep);
}
int	main(int argc, char *argv[])
{
	int i;

	i = 0;
	(void)argc;
	while(argv[1][i])
	{
		repeat_alpha(argv[1][i]);
		write (1, &argv[1][i], 1);
		i++;
	}
	write(1, "\n", 1);
}