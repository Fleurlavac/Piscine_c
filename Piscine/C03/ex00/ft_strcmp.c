/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/07 18:21:28 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/08 13:47:22 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
	{
		i++;
	}
	return (s1[i] - s2[i]);
}
// #include <stdio.h>
// #include <string.h>

// int main(void)
// {
// 	char s1[] = "abc";
// 	char s2[] = "abc";
// 	printf("la fonction, %d \n", strcmp(s1, s2));
// 	printf("ma fonction kitu, %d \n", ft_strcmp(s1, s2));
// }
