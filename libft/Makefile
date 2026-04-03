# Library name
NAME = libft.a

# Compiler and flags
CC = cc
CFLAGS = -Wall -Wextra -Werror

# Source files
SRCS = ft_atoi.c ft_bzero.c ft_calloc.c ft_isalnum.c ft_isalpha.c \
       ft_isascii.c ft_isdigit.c ft_isprint.c ft_itoa.c ft_memchr.c \
       ft_memcmp.c ft_memcpy.c ft_memmove.c ft_memset.c ft_putchar_fd.c \
       ft_putendl_fd.c ft_putnbr_fd.c ft_putstr_fd.c ft_split.c ft_strchr.c \
       ft_strdup.c ft_striteri.c ft_strjoin.c ft_strlcat.c ft_strlcpy.c \
       ft_strlen.c ft_strmapi.c ft_strncmp.c ft_strnstr.c ft_strrchr.c \
       ft_strtrim.c ft_substr.c ft_tolower.c ft_toupper.c

# Object files (same location as .c files)
OBJS = $(SRCS:.c=.o)

# Default rule
all: $(NAME)

# Rule to create the library
$(NAME): $(OBJS)
	@echo "Creating library $(NAME)..."
	ar rcs $(NAME) $(OBJS)
	@echo "$(NAME) created successfully!"

# Rule to compile .c files into .o files
%.o: %.c
	@echo "Compiling $<..."
	@$(CC) $(CFLAGS) -c $< -o $@

# clean rule: removes object files
clean:
	@echo "Removing object files..."
	rm -f $(OBJS)
	@echo "Cleanup complete!"

# fclean rule: removes object files and the library
fclean: clean
	@echo "Removing $(NAME)..."
	rm -f $(NAME)
	@echo "Full cleanup complete!"

# re rule: rebuilds everything from scratch
re: fclean all

# Indicates that these rules are not files
.PHONY: all clean fclean re
