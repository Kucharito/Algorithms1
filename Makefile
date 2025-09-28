CC = g++
CFLAGS = -fsanitize=address -g -Werror -std=c17 -O3
OBJS = ALGProjekt.o Triplets.o OtvorTroj.o LoadGraph.o LargestComponent.o

all: build

%.o: %.c %.h
	$(CC) $(CFLAGS) -c $^

build: $(OBJS)	
	$(CC) $(CFLAGS) $^

clear:
	rm -f a.out *.o *.gch
