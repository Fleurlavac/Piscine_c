/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bac3.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 12:38:18 by fcaval            #+#    #+#             */
/*   Updated: 2025/08/31 13:14:45 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print(int age)

{
	if (age == 1)
	{
		write(1, "nourisson", 9);
		age++;
	}
	else if (age == 10)
	{
		write(1, "enfant", 6);
		age++;
	}
	else if (age >= 11 && age <= 15)
	{
		write(1, "ado", 3);
	}
	else
	{
		write(1, "vieux", 5);
	}
}

int main (void)
{
	ft_print(12);
	return(0);
}
