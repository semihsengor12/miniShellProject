CC = gcc
CFLAGS = -Wall -Wextra -g
OBJS = process.o parsers.o exec.o utils.o
TARGET = myshell

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

process.o: process.c utils.h parsers.h exec.h
	$(CC) $(CFLAGS) -c process.c

parsers.o: parsers.c parsers.h
	$(CC) $(CFLAGS) -c parsers.c

exec.o: exec.c exec.h utils.h
	$(CC) $(CFLAGS) -c exec.c

utils.o: utils.c utils.h
	$(CC) $(CFLAGS) -c utils.c

clean:
	rm -f $(OBJS) $(TARGET)
