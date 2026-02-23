/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 13:00:41 by ibdiallo          #+#    #+#             */
/*   Updated: 2026/02/23 11:58:41 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include <string.h>

int	main(int ac, char **av)
{
	t_game	*so_long;

	so_long = ft_calloc(1, sizeof(t_game));
	if (!so_long)
		return (1);
	if (!check_init(ac, av, so_long))
	{
		write(1, "Error\n", 6);
		return (close_free(so_long), 1);
	}
	setup_images_and_window(so_long);
	find_player_position(so_long);
	create_map(so_long);
	mlx_key_hook(so_long->win_ptr, handle_input, so_long);
	mlx_hook(so_long->win_ptr, 17, 0, close_free, so_long);
	mlx_loop(so_long->mlx_ptr);
	return (0);
}
