/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 11:58:48 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/10 16:52:27 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

// #include <stdio.h>
// #include <string.h>

// int main(void)
// {
// 	char str[] = "we could be free";
// 	printf("fais ça : %lu \n", strlen(str));

// 	char str2[] = "we could be free";
// 	printf("fais ça : %d \n", ft_strlen(str2));
// }