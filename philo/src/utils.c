/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 22:15:05 by masantos          #+#    #+#             */
/*   Updated: 2026/05/04 03:29:04 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

static void	u_memset(void *ptr, int c, size_t size)
{
	unsigned char	*p;

	p = (unsigned char *)ptr;
	while (size--)
		*p++ = (unsigned char)c;
}

void	*safe_malloc(size_t size, t_data *data)
{
	void	*ptr;

	ptr = malloc(size);
	if (!ptr)
		u_error("Failed to allocate memory", data);
	u_memset(ptr, 0, size);
	return (ptr);
}

long	get_time_ms(void)
{
	struct timeval	tv;

	gettimeofday(&tv, NULL);
	return (tv.tv_sec * 1000 + tv.tv_usec / 1000);
}

int	simulation_over(t_data *data)
{
	int	over;

	mutex_handler(&data->death_mutex, LOCK, data);
	over = data->someone_died || data->all_full;
	mutex_handler(&data->death_mutex, UNLOCK, data);
	return (over);
}
