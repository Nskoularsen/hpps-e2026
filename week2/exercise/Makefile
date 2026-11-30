CC?=gcc
CFLAGS?=-std=c11 -Wall -Werror -Wextra -pedantic

test_numlib: test_numlib.c numlib.c numlib.h
	$(CC) -o test_numlib test_numlib.c numlib.c $(CFLAGS)

hexabyte: hexabyte.c
	$(CC) $(CFLAGS) -o hexabyte hexabyte.c


test_numlib2: test_numlib2.c numlib2.c numlib2.h
	$(CC) -o test_numlib2 test_numlib2.c numlib2.c $(CFLAGS)


clean: 
	rm -f test_numlib -f hexabyte -f test_numlib2


