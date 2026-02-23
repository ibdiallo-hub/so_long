/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 15:40:16 by ibdiallo          #+#    #+#             */
/*   Updated: 2026/02/20 15:48:38 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	strlenn(char *str)
{
	int	i;

	i = 0;
	while (str[i] && str[i] != '\n')
		i++;
	return (i);
}
void	find_p(t_game *so_long)
{
	int	y;
	int	x;

	y = 0;
	while (so_long->map_bis[y])
	{
		x = 0;
		while (so_long->map_bis[y][x])
		{
			if (so_long->map_bis[y][x] == 'P')
			{
				so_long->ybis = y;
				so_long->xbis = x;
				return ;
			}
			x++;
		}
		y++;
	}
}
int	count_lines(char *filename)
{
	int		fd;
	int		count;
	char	*line;

	count = 0;
	fd = open(filename, O_RDONLY);
	if (fd < 0)
		return (0);
	line = get_next_line(fd);
	while (line)
	{
		count++;
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (count);
}
void	find_player_position(t_game *so_long)
{
	int	row;
	int	col;

	row = 0;
	while (so_long->map[row])
	{
		col = 0;
		while (so_long->map[row][col])
		{
			if (so_long->map[row][col] == 'P')
			{
				so_long->x = col * 64;
				so_long->y = row * 64;
				return ;
			}
			col++;
		}
		row++;
	}
}
void	count_collectible(t_game *so_long, char *str)
{
	int	count;
	int	i;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == 'C')
			count++;
		i++;
	}
	so_long->total_collectible += count;
}