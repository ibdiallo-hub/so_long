/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   creat_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibdiallo <ibdiallo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 15:21:30 by ibdiallo          #+#    #+#             */
/*   Updated: 2026/02/23 11:02:06 by ibdiallo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	initialize_map(char *filename, t_game *so_long)
{
	int		fd;
	int		i;
	char	*line;

	so_long->rows = count_lines(filename);
	if (so_long->rows <= 0)
		return (0);
	so_long->map = malloc(sizeof(char *) * (so_long->rows + 1));
	if (!so_long->map)
		return (0);
	fd = open(filename, O_RDONLY);
	if (fd < 0)
		return (free(so_long->map), 0);
	i = 0;
	while (i < so_long->rows)
	{
		line = get_next_line(fd);
		if (!line)
			break ;
		so_long->map[i++] = line;
		count_collectible(so_long, line);
	}
	so_long->map[i] = NULL;
	return (close(fd), 1);
}
void    create_map(t_game *so_long)
{
    int row = 0;
    int col;

    while (so_long->map[row])
    {
        col = 0;
        while (so_long->map[row][col] && so_long->map[row][col] != '\n')
        {
            mlx_put_image_to_window(so_long->mlx_ptr, so_long->win_ptr,
                so_long->floor, col * 64, row * 64);
            
            if (so_long->map[row][col] == '1')
                mlx_put_image_to_window(so_long->mlx_ptr, so_long->win_ptr,
                    so_long->walls, col * 64, row * 64);
            else if (so_long->map[row][col] == 'C')
                mlx_put_image_to_window(so_long->mlx_ptr, so_long->win_ptr,
                    so_long->collectible, col * 64, row * 64);
            else if (so_long->map[row][col] == 'E')
                mlx_put_image_to_window(so_long->mlx_ptr, so_long->win_ptr,
                    so_long->escape, col * 64, row * 64);
            col++;
        }
        row++;
    }
    mlx_put_image_to_window(so_long->mlx_ptr, so_long->win_ptr, 
        so_long->player, so_long->x, so_long->y);
}