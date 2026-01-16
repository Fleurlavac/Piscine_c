int	ft_str_is_alpha(char *str)
{
	int	i;
	int ok_c_est_bon;

	i = 0;
	int ok_c_est_bon=1;
	while (str[i] != '\0' && ok_c_est_bon == 1)
	{
		if ((str[i] >= 'a' && str[i] <= 'z')
			|| (str[i] >= 'A' && str[i] <= 'Z'))
		{
			ok_c_est_bon=1;
		}
		else 
		{
			ok_c_est_bon=0;
		}
		i++;
	}
	return(ok_c_est_bon);
}

#include <stdio.h>

int main(void)
{
	char str[]= "a1";
	printf("%d", ft_str_is_alpha(str));
}