/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 15:46:28 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/01 19:59:11 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

// #include <stdio.h>

// int	main(void)
// {
// 	int div;
// 	int mod;
// 	int a = 20;
// 	int b = 8;
// 	ft_div_mod(a , b, &div, &mod);
// 	printf("D : %d", div);
// 	printf("M : %d", mod);
// 	return (0);
// }
