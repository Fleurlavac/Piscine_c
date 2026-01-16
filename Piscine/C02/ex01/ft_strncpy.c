/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 11:46:22 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/07 17:00:58 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (src[i] != '\0' && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}

// #include <stdio.h>
// #include <string.h>

// // int main(void)
// // {
// // 	char dest[] = "soooooos";
// // 	char src[] = "snoopy";
// // 	printf("strncpy - %s \n", strncpy(dest, src, 2));
// // 	printf("ft_strncpy - %s \n", ft_strncpy(dest, src, 2));
// // }
