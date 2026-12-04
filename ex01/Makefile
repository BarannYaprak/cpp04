NAME = poly
CXX = c++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98
SRC = Animal.cpp Cat.cpp Dog.cpp Brain.cpp main.cpp
OBJ = Animal.o  Cat.o  Dog.o Brain.o main.o

all:$(NAME)

$(NAME):$(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

$(OBJ):$(SRC)
	$(CXX) $(CXXFLAGS) -c $(SRC)

clean:
	rm -rf $(OBJ)

fclean:clean
	rm -rf $(NAME)

re:fclean all
