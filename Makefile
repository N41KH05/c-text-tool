CC ?= gcc
CFLAGS ?= -Wall -Wextra -std=c99 -O2

text_tool: text_tool.c
	$(CC) $(CFLAGS) -o $@ $<

clean:
	rm -f text_tool string.txt

.PHONY: clean
