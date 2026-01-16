/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 13:49:48 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/10 11:39:46 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
	{
		i++;
	}
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

// #include <stdio.h>
// #include <string.h>

// int main(void)
// {
// 	char dest[100] = "Je suis le pingouin qui glisse";
// 	char src[] = " le plus loin mdr lol";
// 	printf("la fonction : %s \n", strcat(dest, src));
// 	char dest2[100] = "Je suis le pingouin qui glisse";
// 	char src2[] = " le plus loin mdr lol";
// 	printf("ma fonction : %s \n", ft_strcat(dest2, src2));
// }
