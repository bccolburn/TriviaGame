CFLAGS=-g -Wall

all: trivia
trivia: trivia.c triviaAsm.s
.PHONY: all

.PHONY: clean
clean:
	rm -f trivia
