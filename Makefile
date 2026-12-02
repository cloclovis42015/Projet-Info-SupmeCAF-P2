CC     = gcc
CFLAGS = -Wall -Wextra -g
SRC    = $(wildcard *.c)
OBJ    = $(SRC:.c=.o)
EXEC   = crashTech

$(EXEC): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c $(wildcard *.h)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(EXEC)
