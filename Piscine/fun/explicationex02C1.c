/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bac5.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 14:54:37 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/01 14:57:06 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_swap(int *a, int *b) //renvoie a ce au'on a mis dans swap main,
// donc &c et &d.
{
	int	x;

	x = *a; // x sert de tampon pour prendre la valeur de a
	*a = *b;
	*b = x;
}

#include <stdio.h>

int	main(void)
{
	int c;
	int d;
	c = 2;
	d = 4;
	ft_swap(&c, &d);
	printf("%d", c);
	printf("%d", d);
	return(0);
}
