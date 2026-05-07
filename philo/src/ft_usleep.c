/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_usleep.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 21:40:23 by masantos          #+#    #+#             */
/*   Updated: 2026/05/03 21:52:34 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

void	ft_usleep(long ms, t_data *data)
{
	long	start;

	start = get_time_ms();
	while (get_time_ms() - start < ms)
	{
		if (simulation_over(data))
			break ;
		usleep(500);
	}
}
