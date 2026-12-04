#include <stdio.h>

int studentMode()
{
    printf("You are now in Student Mode.");
    return 0;
}
int teacherMode()
{
    printf("You are now in Teacher Mode.");
    return 0;
}
int main()
{
    int mode;
    do {
        printf("Quiz\n");
        printf("1. Student Mode\n");
        printf("2. Teacher Mode\n");
        printf("0. Exit\n");
        printf("Select Mode: ");

        if (scanf("%d", &mode) != 1){
            printf("Invalid input.\n");

            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            if (c==EOF)
                return 0;
            mode = -1;
            continue;
        }
        switch (mode){
            case 1:
                studentMode();
                break;
            case 2:
                teacherMode();
                break;
            case 0:
                printf("Exiting program");
                break;
            default:
            printf("Invalid selection.");
            break;
        }
    }
    while (mode != 1);
    return 0;
}
