#ifndef INPUT_H
#define INPUT_H

/* Reads a non-empty line that fits in the buffer */
void read_text(const char* prompt, char* buffer, int size);

/* Reads a whole number between min and max */
int read_int(const char* prompt, int min, int max);

#endif