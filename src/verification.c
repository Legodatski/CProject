#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "verification.h"

int get_int() {
    char input[100];
    
    scanf("%s", input);

    if (strlen(input) == 1 && isdigit((unsigned char)input[0])) {
        return input[0] - '0';
    }

    printf("Invalid input!\n");
    return -1;
}