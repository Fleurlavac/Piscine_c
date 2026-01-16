/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 14:32:10 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/04 11:02:15 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int i;

	i = 0;
	while (((src[i] != '\0') || (dest[i] != '\0')) && (i < n))
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return(dest);
}

#include <stdio.h>

int	main(void)
{
	char dest[] = "abcfdsgf";
	char src[] =  "exczvcxz";
	unsigned int n = 5;
	char *retour = ft_strncpy(dest, src, n);
	printf("%s", retour);
}
