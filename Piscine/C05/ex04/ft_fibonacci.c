/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 19:43:41 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/13 20:36:07 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	else if (index < 2)
		return (index);
	return (index = ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
}
// #include <stdio.h>

// int	main(void)
// {
// 	printf("%d", ft_fibonacci(3));
// }
