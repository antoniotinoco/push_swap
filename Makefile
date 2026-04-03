# Program name
NAME = push_swap

# Compiler and flags
CC = cc
CFLAGS = -Wall -Wextra -Werror

# Directories
SRC_DIR = srcs
OBJ_DIR = objs
LIBFT_DIR = libft

# Libft library
LIBFT = $(LIBFT_DIR)/libft.a

# Source files
SRCS = $(SRC_DIR)/main.c \
       $(SRC_DIR)/stack_utils.c \
       $(SRC_DIR)/parsing.c \
       $(SRC_DIR)/parsing_utils.c \
       $(SRC_DIR)/operations_swap.c \
       $(SRC_DIR)/operations_push.c \
       $(SRC_DIR)/operations_rotate.c \
       $(SRC_DIR)/operations_rrotate.c \
       $(SRC_DIR)/sort.c \
       $(SRC_DIR)/sort_five.c \
       $(SRC_DIR)/turk_sort.c \
       $(SRC_DIR)/turk_utils.c \
       $(SRC_DIR)/turk_cost.c \
       $(SRC_DIR)/turk_execute.c

# Object files
OBJS = $(SRCS:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

# Include paths
INCLUDES = -I. -I$(LIBFT_DIR)

# Default rule
all: $(NAME)

# Create the executable
$(NAME): $(LIBFT) $(OBJS)
	@echo "Linking $(NAME)..."
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)
	@echo "$(NAME) created successfully!"

# Build libft
$(LIBFT):
	@echo "Building libft..."
	make -C $(LIBFT_DIR)

# Compile .c files into .o files
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	@echo "Compiling $<..."
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

# Remove object files
clean:
	@echo "Removing object files..."
	make clean -C $(LIBFT_DIR)
	rm -rf $(OBJ_DIR)
	@echo "Cleanup complete!"

# Remove objects and executable
fclean: clean
	@echo "Removing $(NAME)..."
	make fclean -C $(LIBFT_DIR)
	rm -f $(NAME)
	@echo "Full cleanup complete!"

# Rebuild everything
re: fclean all

# Non-file rules
.PHONY: all clean fclean re
