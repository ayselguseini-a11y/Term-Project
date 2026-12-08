#include <stdio.h>
#include "input.h"

int main(void)
{
    int choice = read_int("Choose 1-3: ", 1, 3);
    printf("You chose %d\n", choice);
    return 0;
}