CC = cc
RM = rm -rf 
CFLAGS = -Wall -Werror -Wextra -Iincludes
TARGET = Memory_Alloc
OBJ_DIR = obj
SRC_DIR = src
SRC = $(wildcard $(SRC_DIR)/*.c)

OBJ = $(SRC:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(TARGET)
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@printf "\033[0;32m Compiling ... \n\033[0m"
	@sleep 1
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@ 
clean:
	@printf "\033[0;31m Removing Object Files ... \n\033[0m"
	@sleep 1
	$(RM) $(OBJ_DIR)
fclean: clean
	$(RM) $(TARGET)
re: fclean all

PHONY : all clean re fclean
