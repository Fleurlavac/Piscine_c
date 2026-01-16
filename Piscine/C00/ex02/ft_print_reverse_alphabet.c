/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcaval <fcaval@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 13:01:10 by fcaval            #+#    #+#             */
/*   Updated: 2025/09/04 14:40:49 by fcaval           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h> // nous avons besoin de cette bibliotheque pour pouvoir ecrire "write".

void	ft_print_reverse_alphabet(void) //ft_print_reverse_alphabet est la fonction.
{
	char	c; // apres la fonction, on doit definir la variable. ici elle se nomme c.

	c = 'z'; // c commence a 'z'.
	while (c >= 'a') // while veut dire "tant que". cela créée une boucle dans la fonction/programme. "c >= 'a'" signifie
	//que tant que la variable c n'a pas atteint la lettre 'a', alors il continue la boucle. Cela nous donne une condition.
	{
		write(1, &c, 1);//write = écrire. Le premier 1 est le descripteur de fichier (= la sortie donc l'ecran) ; le & va 
		//chercher l'adresse de la variable c ; le 1 est le nombre d'octets 
		c--; // = va donner le caractère suivant. Ici on met moins car on part a l'envers. on remonte l'alphabet.
	}
}

int	main(void)// c'est là que le programme commence ! Nous le mettons en commentaire (comme ce que je fais actuellement),
// car la consigne nous demande une fonction et non un programme. On l'écrit quand même pour pouvoir compiler et verifier 
// que tout est ok.
{
	ft_print_reverse_alphabet(); // on rappelle la fonction. 
	return (0); //donne la fin du programme. Pas oblige de le marquer dans cet exercice. 
}
