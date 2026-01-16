# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: Fleur <Fleur@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/08 18:40:47 by Fleur             #+#    #+#              #
#    Updated: 2025/10/08 22:54:05 by Fleur            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a    (nom de la bibliothèqe qu'on veut créer == LA CIBLE)

SRC = srcs/ft_putchar.c srcs/ft_putstr.c srcs/ft_strcmp.c srcs/ft_strlen.c srcs/ft_swap.c (liste fichiers source.c 
dans dossier src/)

OBJ = ft_putchar.o ft_putstr.o ft_strcmp.o ft_strlen.o ft_swap.o (liste des fichiers objets
créés. pas dans un dossier mais le dossier courant. on peut le faire avec une commande auto mais la bon euuh je sais pas 
comment on fait LOL).

all: $(NAME) (on passe aux règles (et ici la cible), et la on met name parce qu'on veut générer quoi ?? -> libft.a).
(+ on met un $ pour accéder aux varibles make (ex : $name on a définit plus haut NAME par libft.a))

$(NAME) : (pour créer libft il nous faut les fichiers compilés BIEN SUR)
	gcc -Wall -Wextra -Werror -c $(SRC) (on va compiler tous les fichiers .c en .o. ATTENTION le petit -c est important puisqu'il
va permettre de ne pas mettre d'exécutable (/.a.out) il va donc juste compiler comme une blave bete)
	ar rc $(NAME) $(OBJ)(commande ar -> créer et gérer la bibliothèque qu'on a créer. $@ = représente la cible $^ = les objets
(on peut mettre ça aussi mais azy c moins clair) /// rc -> r = Insère ou remplace les fichiers existants dans l'archive / c = 
Crée l'archive si elle n'existe pas (cimer google ia <3)).
	ranlib $(NAME) (ALORS LA c'est chaud. En gros, l'éditeur de liens (outil qui assemble les fichiers objets et les biblios
pour créer un programme exécutable ou bibliothèqe logiciel (...ok ?)) ici la commande ranlib génère un index de symboles pour 
la biblio, ce qui permet à l'éditeur de lien d'accéder aux symboles des fichiers pour aller plus vite dans la liaison).
(+ bonus : tu as remarqué qu'on mettait NAME et pas le nom de la biblio ? bah c'est juste pour changer plus vite si on veut 
la renommer).

clean : 
	rm -f $(OBJ) (bon bah maintenant HOP ptit coup de balai)

fclean : clean 
	rm -f $(NAME) (on supprime tout)

re : fclean all (on force la recompilation. on clean puis avec all on recompile tout depuis le début (jsp pq j'avoue et la 
j'ai envie d'aller dormir après toute cette torture mentale))

FINIIIII, j'ai jamais autant écrit PTN (et bonus j'ai compris que la moitié du truc LOOOL ft_gocrever)