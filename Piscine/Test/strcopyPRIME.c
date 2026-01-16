char	*ft_strcpy(char *s1, char *s2)
{
	int	i;

	i = 0;
	while(s2[i])
	{
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
	return(s1);
}
#include <stdio.h>

int	main(void)
{
	char s1[] = "j'aime les licornes test test ";
	char s2[] = "et leur grosse corne rnwk";

	printf("%s", ft_strcpy(s1, s2));
}