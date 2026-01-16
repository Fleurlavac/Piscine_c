/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 16:17:18 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/16 15:07:00 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	size;

	size = (max - min);
	i = 0;
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	*range = malloc(sizeof(int) * (size));
	if (range)
	{
		while (min < max)
		{
			(*range)[i] = min;
			min++;
			i++;
		}
		return (size);
	}
	return (-1);
}
// #include <stdio.h>

// int main(void)
// {
// 	int	min = 12;
// 	int	max = 15;
// 	int *range = NULL;
// 	int	dest = 0;
// 	int	i = 0;
// 	dest = ft_ultimate_range(&range, min, max);
// 	printf("la taille du rat : %d\n", dest);
// 	while (i < (max - min))
// 	{
// 		printf("%d\n", range[i]);
// 		i++;
// 	}
// 	free(range); 
// }