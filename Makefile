##
## EPITECH PROJECT, 2024
## tekspice [WSL: Ubuntu]
## File description:
## Makefile
##
NAME = nanotekspice
CC = g++
CFLAGS = -std=c++20 -I./include
SRC = main.cpp \
	  SystemManager.cpp \
	  ComponentFactory.cpp \
	  Components/InputComponent.cpp \
	  Components/OutputComponent.cpp \
	  Components/TrueComponent.cpp \
	  Components/FalseComponent.cpp \
	  Components/ClockComponent.cpp \
	  Components/NandComponent.cpp \
	  Components/Component.cpp \

SRC_DIR = src/
SRC_PATH = $(addprefix $(SRC_DIR), $(SRC))
OBJ_DIR = build/
OBJ = $(patsubst %.cpp, $(OBJ_DIR)%.o, $(SRC))

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(OBJ) -o $(NAME)
$(OBJ_DIR)%.o: $(SRC_DIR)%.cpp
	@mkdir -p $(OBJ_DIR)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all
