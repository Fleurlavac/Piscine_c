#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int	ft_strlen(char *str)
{
	int i;

	i = 0;
	while(str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *src)
{
	int	i;
	char *buffer;

	i = 0;
	if (src == NULL)
		return(NULL);
	buffer = malloc(sizeof(char) * (ft_strlen(src) + 1));
	while (src[i])
	{
		buffer[i] = src[i];
		i++;
	}
	buffer[i] = '\0';
	return (buffer);
}
int	main(void)
{
	printf("%s", ft_strdup("tu forces"));
}