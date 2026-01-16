/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bac4.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 15:42:30 by fcaval            #+#    #+#             */
/*   Updated: 2025/08/31 17:14:25 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int i;
i = 1;
int *p;
{
	write(1, &i, 1); // adresse de i, position dans sa memoire
} 
p = &i //adresse dans p de l'adresse de i
*p = 2 //modifie dans i
{
	write // va maintenant afficher 2
}