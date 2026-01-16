/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 10:41:05 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/10 13:33:08 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while ((s1[i] != '\0' || s2[i] != '\0') && i < n)
	{
		if (s1[i] == s2[i])
			i++;
		else
			return (s1[i] - s2[i]);
	}
	return (0);
}
// #include <stdio.h>
// #include <string.h>

// int main(void)
// {
// 	char s1[] = "AHHHHHHH";
// 	char s2[] = "OOOHHHHHH";
// 	printf("la mienne, %d\n", ft_strncmp(s1, s2, 0));
// 	printf("la fonction, %d\n", strncmp(s1, s2, 0));
// }
