/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 09:43:29 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/16 12:03:51 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*buffer;
	int	i;

	i = 0;
	if (min >= max)
		return (NULL);
	buffer = malloc(sizeof(int) * (max - min));
	while (min < max)
	{
		buffer[i] = min;
		min++;
		i++;
	}
	return (buffer);
}
// #include <stdio.h>

// int main(void)
// {
// 	int	min = 2;
// 	int	max = 2;
// 	int	*dest;
// 	int	i = 0;

// 	dest = ft_range(min, max);
// 	while (i < (max - min))
// 	{
// 		printf("%d\n", dest[i]);
// 		i++;
// 	}
// 	free(dest); 
// }