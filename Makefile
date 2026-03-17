SRC := main.cpp
TAR := out
CC := g++
FLAGS := -lraylib -lGL -lm -lpthread -ldl -lrt -lX11

all:
	$(CC) $(SRC) $(FLAGS) -o $(TAR)
