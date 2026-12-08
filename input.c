#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "input.h"

void read_text(const char* prompt, char* buffer, int size)
{
    while (1) {
        printf("%s", prompt);
        if (fgets(buffer, size, stdin) == NULL)
            exit(0);                      /* input was closed */

        char* newline = strchr(buffer, '\n');
        if (newline == NULL) {            /* line was too long */
            int c;
            while ((c = getchar()) != '\n' && c != EOF)
                ;                         /* throw away the rest */
            printf("Too long, try again.\n");
            continue;
        }

        *newline = '\0';
        if (buffer[0] != '\0')
            return;
        printf("Cannot be empty.\n");
    }
}

int read_int(const char* prompt, int min, int max)
{
    char line[50];
    char* end;

    while (1) {
        read_text(prompt, line, sizeof line);
        long value = strtol(line, &end, 10);

        /* the whole line must be a number inside the range */
        if (end != line && *end == '\0' && value >= min && value <= max)
            return (int)value;

        printf("Enter a number from %d to %d.\n", min, max);
    }
}