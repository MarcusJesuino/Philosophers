/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 09:25:37 by masantos          #+#    #+#             */
/*   Updated: 2026/05/04 03:29:25 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

int	main(int argc, char **argv)
{
	t_data	data;

	data.forks = NULL;
	data.philos = NULL;
	parser(&data, argc, argv);
	init(&data);
	init_threads(&data);
	init_monitor(&data);
	join_threads(&data);
	join_monitor(&data);
	cleanup(&data);
	return (0);
}
