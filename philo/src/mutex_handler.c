/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mutex_handler.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masantos <masantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 03:30:24 by masantos          #+#    #+#             */
/*   Updated: 2026/05/04 03:32:33 by masantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/philo.h"
#include "../include/philo_utils.h"

static void	mutex_error_handler(int status, t_action action, t_data *data);

void	mutex_handler(t_mutex *mutex, t_action action, t_data *data)
{
	if (action == LOCK)
		mutex_error_handler(pthread_mutex_lock(mutex),
			action, data);
	else if (action == UNLOCK)
		mutex_error_handler(pthread_mutex_unlock(mutex),
			action, data);
	else if (action == INIT)
		mutex_error_handler(pthread_mutex_init(mutex, NULL),
			action, data);
	else if (action == DESTROY)
		mutex_error_handler(pthread_mutex_destroy(mutex),
			action, data);
}

static void	mutex_error_handler(int status, t_action action, t_data *data)
{
	if (!status)
		return ;
	if (status == EINVAL && action == LOCK)
		u_error("Mutex: trying to lock an invalid mutex", data);
	else if (status == EINVAL && action == UNLOCK)
		u_error("Mutex: trying to unlock an invalid mutex", data);
	else if (status == EINVAL && action == INIT)
		u_error("Mutex: invalid attribute for init", data);
	else if (status == EINVAL && action == DESTROY)
		u_error("Mutex: trying to destroy an invalid mutex", data);
	else if (status == EDEADLK)
		u_error("Mutex: deadlock detected", data);
	else if (status == EPERM)
		u_error("Mutex: thread does not own the mutex", data);
	else if (status == ENOMEM)
		u_error("Mutex: not enough memory", data);
	else if (status == EBUSY)
		u_error("Mutex: trying to destroy a locked mutex", data);
	else
		u_error("Mutex: unknown error", data);
}
