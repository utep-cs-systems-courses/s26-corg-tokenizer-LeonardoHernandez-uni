# Leo's Labeled Makefile Template
CC = gcc # Specifies compiler
CFLAGS=-g -O3 -Wimplicit-function-declaration -Wunused-result # Flags
OBJS= uimain.o # All files

all: tokenizer #first target 

tokenizer: $(OBJS)
	cc -o tokenizer $(CFLAGS) $(OBJS)

$(OBJS): history.h

$(OBJS): tokenizer.h

clean:
	rm -f *.o
