/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 19:33:27 by masantos          #+#    #+#             */
/*   Updated: 2026/05/07 17:45:20 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

void	u_error(char *str, t_data *data)
{
	printf(RED"Philosophers: Error: %s\n"RST, str);
	if (data)
		cleanup(data);
	exit (1);
}
