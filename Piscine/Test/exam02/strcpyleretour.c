char *ft_strcpy(char *s1, char *s2)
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
#include <string.h>

int main(void)
{
	char s1[] = "bourgeon";
	char s2[] = "carabistouille";
	printf("bim bam boum : %s", ft_strcpy(s1, s2));
	printf("la fonction : %s", strcpy(s1, s2));
}