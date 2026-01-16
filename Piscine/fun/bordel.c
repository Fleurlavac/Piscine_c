/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   la_vraie_verite.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 11:46:22 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/04 11:58:42 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int i;

	i = 0;
	while (src[i] != '\0' && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

#include <stdio.h>

int main(void)
{
	char dest[] = "hmmmm";
	char src[] = "snoopy";
	printf("%s", ft_strncpy(dest, src, 3));
}
