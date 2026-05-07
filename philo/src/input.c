/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 16:01:34 by masantos          #+#    #+#             */
/*   Updated: 2026/05/07 17:48:58 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

static void	valid_input(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			u_error("Invalid arguments. Use only positive numbers", NULL);
		i++;
	}
}

void	validate_args(int ac, char **av)
{
	int	i;

	i = 1;
	if (ac != 5 && ac != 6)
	{
		printf(RED"\nInvalid numbers of arguments"RST"\n\n");
		printf(BROWN"Try:" BLUE"./philo [1] [2] [3] [4] [5]"RST"\n\n");
		printf(BLUE"[1]"WHITE" - NUMBER OF PHILOSOPHERS\n");
		printf(BLUE"[2]"WHITE" - TIME TO DIE\n");
		printf(BLUE"[3]"WHITE" - TIME TO EAT\n");
		printf(BLUE"[4]"WHITE" - TIME TO SLEEP\n");
		printf(BLUE"[5]"WHITE" - NUMBER OF TIMES EACH PHILOSOPHER MUST EAT "
			RED"(optional)"RST"\n\n");
		exit (1);
	}
	while (i < ac)
		valid_input(av[i++]);
}
