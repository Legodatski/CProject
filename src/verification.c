#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "verification.h"

int read_int() {
    char input[256];
    
    scanf("%[^\n]%*c", input);

    if (isdigit(input[0])) {
        return input[0] - '0'; // Convert char digit to int
    }

    printf("Invalid input!\n");
    return -1;
}