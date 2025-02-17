##
## EPITECH PROJECT, 2024
## tekspice [WSL: Ubuntu]
## File description:
## Makefile
##
NAME = nanotekspice
CC = g++
CFLAGS = -Wall -Wextra -Werror -std=c++20 -I./include
SRC = main.cpp \
	  SystemManager.cpp \
	  ComponentFactory.cpp \
	  AComponent.cpp \
	  Components/Basic/InputComponent.cpp \
	  Components/Basic/OutputComponent.cpp \
	  Components/Basic/TrueComponent.cpp \
	  Components/Basic/FalseComponent.cpp \
	  Components/Basic/ClockComponent.cpp \
	  Components/Elementary/AndComponent.cpp \
	  Components/Elementary/OrComponent.cpp \
	  Components/Elementary/XorComponent.cpp \
	  Components/Elementary/NotComponent.cpp \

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
