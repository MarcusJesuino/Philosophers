/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 15:20:41 by masantos          #+#    #+#             */
/*   Updated: 2026/05/07 17:50:04 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

void	parser(t_data *data, int ac, char **av)
{
	validate_args(ac, av);
	data->num_philo = u_atol(av[1]);
	data->time_to_die = u_atol(av[2]);
	data->time_to_eat = u_atol(av[3]);
	data->time_to_sleep = u_atol(av[4]);
	if (ac == 6)
		data->must_eat = u_atol(av[5]);
	else
		data->must_eat = -1;
	if (data->num_philo <= 0 || data->num_philo > 200
		|| data->time_to_die <= 0 || data->time_to_eat <= 0
		|| data->time_to_sleep <= 0)
		u_error("One or more inputs are invalid, try again", NULL);
	if (ac == 6 && data->must_eat <= 0)
		u_error("Number of meals must be greater than 0", NULL);
	data->someone_died = 0;
	data->start_time = 0;
}
