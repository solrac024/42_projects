/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:38:40 by cade-jes          #+#    #+#             */
/*   Updated: 2025/10/28 14:56:22 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"

int	main(int argc, char **argv)
{
	t_phl	*ph;

	if (argc < 5 || argc > 6)
		return (msg_error("invalid number of arguments", NULL), 2);
	if (verif(&argv[1]) != 0)
		return (msg_error("invalid arguments", NULL), 2);
	ph = creat_struct(&argv[1]);
	if (!ph)
		return (1);
	create_threads(ph);
	run_monitor(ph, ph[1].table);
	return (free_all(ph), 0);
}
