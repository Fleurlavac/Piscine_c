/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 09:46:55 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/02 10:43:11 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	div;
	int	mod;

	div = *a / *b;
	mod = *a % *b;
	*a = div;
	*b = mod;
}

// #include <stdio.h>

// int main(void)
// {
// 	int r = 20;
// 	int s = 15;
// 	ft_ultimate_div_mod(&r, &s);
// 	printf("D : %d", r);
// 	printf("M : %d", s);
// 	return (0);
// }
