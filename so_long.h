#ifndef SO_LONG_H
# define SO_LONG_H

# include "get_next_line.h"
# include "libft/libft.h"
# include "mlx/minilibx-linux/mlx.h"
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct soooo
{
	void	*mlx_ptr;
	void	*win_ptr;
	int		img_w;
	int		img_l;
	void	*img_ptr;
	int		x;
	int		y;
	char	**map;
	int		rows;
	int		cols;
	void	*player;
	void	*walls;
	void	*floor;
	void	*collectible;
	void	*escape;
	int		steps;
	int		total_collectible;
	int		collected;
	char	**map_bis;
	int		ybis;
	int		xbis;
	int		width;
	int		heigth;
}			t_game;

int			handle_input(int keysym, t_game *so_long);
int			close_free(t_game *so_long);
int			initialize_map(char *filename, t_game *so_long);
int			count_lines(char *filename);
void		create_map(t_game *so_long);
void		find_player_position(t_game *so_long);
void		setup_images_and_window(t_game *so_long);
void		ft_putnbr(int n);
void		count_steps(t_game *so_long);
void		count_collectible(t_game *so_long, char *str);
size_t		ft_strlen(const char *s);
char		*ft_strdup(const char *s);
char		*ft_strdup(const char *s);
void		flood_fill(t_game *so_long, int y, int x);
int			check_map(t_game *so_long);
void		find_p(t_game *so_long);
char		**copy_map(t_game *so_long);
int			strlenn(char *str);
int			is_rectengular(t_game *so_long);
int			all_walls(t_game *so_long);
int			find_hole(char *str);
int			check_content(t_game *so_long);
int			valid_args(t_game *so_long);
int			is_validmap(t_game *so_long);
void		free_map(t_game *so_long);
void		free_tab(char **tab);
int			check_file(char *file);
void		destroy_images(t_game *so_long);
void		calculate_next_pos(int keysym, int *x, int *y);
void		render_move(t_game *s, int old_x, int old_y);
void		update_game_logic(t_game *so_long);
int			check_init(int ac, char **av, t_game *so_long);

#endif