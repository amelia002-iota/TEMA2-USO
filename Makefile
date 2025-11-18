CC = gcc
CFLAGS = -g -Wall -Werror
TARGET = main1
SRCS = main1.c
build: $(TARGET)

main1: main1.c
	$(CC) $(CFLAGS) main1.c -o zar
clean:
	rm -f $(TARGET)
