#==========================================#
#                  PHILO                   #
#==========================================#

NAME = philo

#---------------COLORS---------------------#

R		= \\033[0;31m
G	= \\033[0;32m
B	= \\033[0;34m
YELLOW	= \\033[0;33m
RESET	= \\033[0m

#---------------FLAGS----------------------#

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
DEPFLAGS	= -MMD -MP

RM			= rm -rf
MKDIR		= mkdir -p

#---------------DIRECTORIES----------------#

SRC_DIR = src
OBJ_DIR = obj
INC_DIR = include

#---------------LIBS-----------------------#

INCLUDES	= -I$(INC_DIR)

#---------------SOURCES--------------------#

SRC =	main.c \
		error.c utils.c \
		parser.c parser_utils.c input.c \
		init.c mutex_handler.c \
		dinner.c routines.c \
		print_state.c ft_usleep.c \
		init_threads.c monitor.c monitor_routine.c\
		cleanup.c

SRCS =	$(addprefix $(SRC_DIR)/, $(SRC))
OBJS =	$(SRCS:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)
DEPS =	$(OBJS:.o=.d)

#---------------RULES----------------------#

all: $(NAME)

$(NAME): $(OBJS)
	@echo -e "$(B) Linking $(NAME)...$(RESET)"
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo -e "$(G) ✔ $(NAME) created successfully!$(RESET)"

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@$(MKDIR) $(dir $@)
	@echo -e "$(YELLOW) Compiling: $<$(RESET)"
	@$(CC) $(CFLAGS) $(DEPFLAGS) $(INCLUDES) -c $< -o $@

clean:
	@echo -e "$(R) Cleaning objects...$(RESET)"
	@$(RM) $(OBJ_DIR)
	@echo -e "$(G) ✔ Clean done$(RESET)"

fclean: clean
	@echo -e "$(R)Removing $(NAME)...$(RESET)"
	@$(RM) $(NAME)
	@echo - e "$(G)✔ Full clean done$(RESET)"

re: fclean all

-include $(DEPS)

.PHONY: all clean fclean re