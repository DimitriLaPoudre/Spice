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
	  Components/Gate/4001Component.cpp \
	  Components/Gate/4011Component.cpp \
	  Components/Gate/4030Component.cpp \
	  Components/Gate/4069Component.cpp \
	  Components/Gate/4071Component.cpp \
	  Components/Gate/4081Component.cpp \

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
