#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

#define MAX_LENGTH 1000

// Function prototypes
void print_logo(void);
void display_menu(void);
char ask_command(void);
void read_string(char s[]);
void print_string(char s[]);
int count_vowels(char s[]);
int count_consonants(char s[]);
void to_lower(char s[]);
void to_upper(char s[]);
void read_file(char s[]);
void write_file(char s[]);

int main(void)
{
    char string[MAX_LENGTH] = "Hello World!!";
    char command;
    
    print_logo();
    display_menu();
    
    do {
        command = ask_command();
        
        switch(command) {
            case 'A':
                printf("String has %d vowels\n", count_vowels(string));
                break;
            case 'B':
                printf("String has %d consonants\n", count_consonants(string));
                break;
            case 'C':
                to_upper(string);
                break;
            case 'D':
                to_lower(string);
                break;
            case 'E':
                print_string(string);
                break;
            case 'F':
                read_string(string);
                break;
            case 'G':
                read_file(string);
                break;
            case 'H':
                write_file(string);
                break;
            case 'M':
                display_menu();
                break;
            case 'X':
                break;
            default:
                printf("Invalid command\n");
        }
    } while(command != 'X');
    
    return 0;
}

void print_logo(void)
{
    printf("_______        .__ __    .__                   \n");
    printf("\\      \\  ____ |__|  | __| |__   ____  __ __  \n");
    printf("/   |   \\ \\__  \\|  |  |/ /|  |  \\ /  _ \\|  |  \\ \n");
    printf("/    |    \\ / __ \\|  |    < |   Y  (  <_> )  |  /\n");
    printf("\\____|__  /(____  /__|__|_ \\|___|  /\\____/|____/ \n");
    printf("        \\/      \\/        \\/     \\/              \n\n");
}

void display_menu(void)
{
    printf("A) Count the number of vowels in the string\n");
    printf("B) Count the number of consonants in the string\n");
    printf("C) Convert the string to uppercase\n");
    printf("D) Convert the string to lowercase\n");
    printf("E) Display the current string\n");
    printf("F) Enter another string\n");
    printf("G) Read string from file\n");
    printf("H) Write string to file\n");
    printf("M) Display this menu\n");
    printf("X) Exit the program\n\n");
}

char ask_command(void)
{
    char input[10];
    char cmd;
    
    printf("Give Command: ");
    fgets(input, sizeof(input), stdin);
    
    cmd = toupper(input[0]);
    
    // Validate command
    if(cmd == 'A' || cmd == 'B' || cmd == 'C' || cmd == 'D' || 
       cmd == 'E' || cmd == 'F' || cmd == 'G' || cmd == 'H' || 
       cmd == 'M' || cmd == 'X') {
        return cmd;
    }
    
    return cmd;
}

void read_string(char s[])
{
    printf("Give String: ");
    fgets(s, MAX_LENGTH, stdin);
    
    // Remove newline character if present
    size_t len = strlen(s);
    if(len > 0 && s[len-1] == '\n') {
        s[len-1] = '\0';
    }
}

void print_string(char s[])
{
    printf("%s\n", s);
}

int count_vowels(char s[])
{
    int count = 0;
    
    for(int i = 0; s[i] != '\0'; i++) {
        char c = toupper(s[i]);
        if(c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' || c == 'Y') {
            count++;
        }
    }
    
    return count;
}

int count_consonants(char s[])
{
    int count = 0;
    
    for(int i = 0; s[i] != '\0'; i++) {
        char c = toupper(s[i]);
        if((c >= 'A' && c <= 'Z') && 
           !(c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' || c == 'Y')) {
            count++;
        }
    }
    
    return count;
}

void to_lower(char s[])
{
    for(int i = 0; s[i] != '\0'; i++) {
        s[i] = tolower(s[i]);
    }
}

void to_upper(char s[])
{
    for(int i = 0; s[i] != '\0'; i++) {
        s[i] = toupper(s[i]);
    }
}

void read_file(char s[])
{
    FILE *fp;
    
    fp = fopen("string.txt", "r");
    
    if(fp == 0) {
        printf("File cannot be read\n");
        return;
    }
    
    fgets(s, MAX_LENGTH, fp);
    
    // Remove newline character if present
    size_t len = strlen(s);
    if(len > 0 && s[len-1] == '\n') {
        s[len-1] = '\0';
    }
    
    fclose(fp);
}

void write_file(char s[])
{
    FILE *fp;
    
    fp = fopen("string.txt", "w");
    
    if(fp == 0) {
        printf("File cannot be written\n");
        return;
    }
    
    fprintf(fp, "%s", s);
    
    fclose(fp);
}