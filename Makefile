NAME        = so_long
CC          = cc
CFLAGS      = -Wall -Wextra -Werror -g

MLX_PATH    = ./mlx/minilibx-linux
MLX_LIB     = $(MLX_PATH)/libmlx.a

LIBFT_PATH  = ./libft
LIBFT_LIB   = $(LIBFT_PATH)/libft.a

INC         = -I. -I$(MLX_PATH) -I$(LIBFT_PATH)

MLX_FLAGS   = -L$(MLX_PATH) -lmlx -L/usr/lib -lXext -lX11 -lm

SRCS        = test.c \
			  get_next_line.c \
			  get_next_line_utils.c \
			  handle_input.c \
			  utils.c \
			  verify_map.c \
			  clean.c \
			  flood_fill.c \
			  creat_map.c \
			  handle_error.c \
			  utils_2.c

OBJS        = $(SRCS:.c=.o)

all: $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

$(NAME): $(OBJS)
	@make -C $(LIBFT_PATH)
	@make -C $(MLX_PATH)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT_LIB) $(MLX_FLAGS) -o $(NAME)

clean:
	rm -f $(OBJS)
	@make -C $(LIBFT_PATH) clean
	@make -C $(MLX_PATH) clean

fclean: clean
	rm -f $(NAME)
	@make -C $(LIBFT_PATH) fclean

re: fclean all

.PHONY: all clean fclean re