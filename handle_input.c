/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_input.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 16:05:37 by ibdiallo          #+#    #+#             */
/*   Updated: 2026/02/23 14:11:00 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	handle_input(int keysym, t_game *so_long)
{
	int	next_x;
	int	next_y;
	int	old_x;
	int	old_y;

	if (keysym == 65307)
		close_free(so_long);
	next_x = so_long->x;
	next_y = so_long->y;
	old_x = so_long->x;
	old_y = so_long->y;
	calculate_next_pos(keysym, &next_x, &next_y);
	if (so_long->map[next_y / 64][next_x / 64] == '1')
		return (0);
	if (next_x != old_x || next_y != old_y)
	{
		so_long->x = next_x;
		so_long->y = next_y;
		update_game_logic(so_long);
		count_steps(so_long);
		render_move(so_long, old_x, old_y);
	}
	return (0);
}

void	count_steps(t_game *so_long)
{
	so_long->steps++;
	write(1, "Steps: ", 7);
	ft_putnbr(so_long->steps);
	write(1, "\n", 1);
}

void	calculate_next_pos(int keysym, int *x, int *y)
{
	if (keysym == 119)
		*y -= 64;
	else if (keysym == 115)
		*y += 64;
	else if (keysym == 97)
		*x -= 64;
	else if (keysym == 100)
		*x += 64;
}
void	render_move(t_game *s, int old_x, int old_y)
{
	mlx_put_image_to_window(s->mlx_ptr, s->win_ptr, s->floor, old_x, old_y);
	if (s->map[old_y / 64][old_x / 64] == 'E')
		mlx_put_image_to_window(s->mlx_ptr, s->win_ptr, s->escape, old_x, old_y);
	mlx_put_image_to_window(s->mlx_ptr, s->win_ptr, s->player, s->x, s->y);
}
void	update_game_logic(t_game *so_long)
{
	char tile;
	
	tile = so_long->map[so_long->y / 64][so_long->x / 64];
	if (tile == 'C')
	{
		so_long->map[so_long->y / 64][so_long->x / 64] = '0';
		so_long->collected++;
	}
	if (tile == 'E')
	{
		if (so_long->collected == so_long->total_collectible)
			close_free(so_long);
	}
}
