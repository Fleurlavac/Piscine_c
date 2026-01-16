/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 11:14:15 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/16 18:24:20 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int	ft_strlen(char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		i++;
	}
	return (i);
}

char	*ft_strdup(char *src)
{
	char	*buffer;
	int		i;

	i = 0;
	if (src == NULL)
		return (NULL);
	buffer = malloc(sizeof(char) * (ft_strlen(src) + 1));
	while (src[i])
	{
		buffer[i] = src[i];
		i++;
	}
	buffer[i] = '\0';
	return (buffer);
}
// int	main(void)
// {
// 	char	src[] = "hmm non moi je suis coach";
// 	char	*dst;
// 	dst = ft_strdup(src);
// 	printf("%s", dst);
// 	free(dst);
// }