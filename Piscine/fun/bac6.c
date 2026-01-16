/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bac6.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 11:14:57 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/03 11:27:51 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <unistd.h>

// void	ft_putstr(char *str)

// {
// 	int i; 
// 	i = 0; // permet de debuter le tableau, vu que ca commence a zero(cqfd)
// 	while (str[i] != 0) // tant qu'on arrive pas au slash zero bah ca continue
//     // el famoso /0 invisible a la fin. 
// 	{
// 		write (1, &str[i], 1); // va chercher str qui du coup prend la valeur de i
// 		i++; 
// 	}
// }

// int	main(void)
// {
// 	ft_putstr("help me");
// }


// ou alors 

#include <unistd.h>

void	ft_putstr(char *str)
{
	int i;
	i = 0;
	while (str[i] != 0)
	{
		i++;
	}
	write(1, str, i);
}

int main(void)

{
	ft_putstr("bruh");
}
