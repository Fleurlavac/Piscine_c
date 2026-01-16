/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 20:33:53 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/14 10:33:46 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	result;
	int	multip;

	result = 0;
	multip = 2;
	if (nb <= 0)
		return (0);
	if (nb == 1)
		return (1);
	while (result < nb)
	{
		result = multip * multip;
		if (result == nb)
			return (multip);
		multip ++;
	}
	return (0);
}
// #include <stdio.h>

// int	main(void)
// {
// 	printf("%d", ft_sqrt(1));
// }