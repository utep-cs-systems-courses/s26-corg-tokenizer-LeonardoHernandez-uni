# Leo's Labeled Makefile Template
CC = gcc # Specifies compiler
CFLAGS=-g -O3 -Wimplicit-function-declaration -Wunused-result # Flags
OBJS= uimain.o tokenizer.h # All files

all: tokenizer #first target 

tokenizer: $(OBJS)
	cc -o tokenizer $(CFLAGS) $(OBJS)

clean:
	rm -f *.o
