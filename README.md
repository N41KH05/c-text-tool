# Text tool in C

A menu-driven command-line program for working with a text string. It was the final project of my introduction to C course at VAMK.

```
A) Count the number of vowels in the string
B) Count the number of consonants in the string
C) Convert the string to uppercase
D) Convert the string to lowercase
E) Display the current string
F) Enter another string
G) Read string from file
H) Write string to file
M) Display this menu
X) Exit the program
```

- Input is read with `fgets` and the length is always checked, so text can't overflow the buffer.
- Each feature is its own small function, called from a `switch` in the main loop.
- Options G and H read from and write to `string.txt` in the current folder.
- Y counts as a vowel, as it does in Finnish.

## Building

```sh
make          # or: gcc -Wall -Wextra -std=c99 -o text_tool text_tool.c
./text_tool
```
