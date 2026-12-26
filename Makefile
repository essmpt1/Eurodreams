NAME = eurodreams

CC = cc

CFLAGS = -Wall -Wextra -Werror
SRC_DIR = .
OBJ_DIR = objs

SRCS = eurodreams.c ft_array.c utils.c utils2.c

OBJS = $(SRCS:%.c=$(OBJ_DIR)/%.o)

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "✅ Compilação concluída com sucesso!"

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c eurodreams.h | $(OBJ_DIR)
	@$(CC) $(CFLAGS) -c $< -o $@
	@echo "🛠️ Compilando $<"

$(OBJ_DIR):
	@mkdir -p $(OBJ_DIR)

clean:
	@rm -rf $(OBJ_DIR)
	@echo "🧹 Arquivos objeto removidos!"

fclean: clean
	@rm -f $(NAME)
	@echo "🚮 Executável removido!"

re: fclean all

.PHONY: all clean fclean re
