char	ft_putchar(char c)
{
	write(1, &c, 1);
}
int main(int argc, char *argv[])
{
	int	i;
	int	sos;
	char	help;

	i = 0;
	help = '\0';
	sos = 0;
	if (argc > 1)
	{
		while(argv[1][i])
		{
			if(argv[1][i] >= 'a' && argv[1][i] <= 'z')
			{
				sos = argv[1][i] - 'a' + 1;
				help = argv[1][i];
				
			}
		}
	}
}