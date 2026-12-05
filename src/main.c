#include <stdio.h>

#include "verification.h"
#include "student.h"


static char *questions[]={"What color is the sky?" , "What is the flight velocity of an unladen swallow" , "How many teeth does a grown adult have?" , "When did the second industrial revolution start ?" , "Who is the current English ruler?"};
static char *answers[]={"1.blue    2.green    3.purple    4.red" , "1. 24mph   2. 30mph     3. 20mph     4. American or European swallow?" , "1. 32   2. 24    3. 40    4. 20" , "1. 1907     2. 1830      3. 1870      4. 1960" , "1. Queen Elizabeth II     2. Queen Victoria   3. King Philip III   4. King Henry III"};
static int correct[]={1, 4, 1, 3, 4,};

static int score = 0;

int studentMode()
{
    int count = sizeof(questions) / sizeof(questions[0]);
    score = student_main(questions, answers, correct, count);
}

int teacherMode()
{
    printf("You are now in Teacher Mode.\n");
    return 0;
}

int main()
{
    int mode;
    do {
        printf("1. Student Mode\n");
        printf("2. Teacher Mode\n");
        printf("0. Exit\n");
        printf("Select Mode: ");

        mode = get_int();


        switch (mode){
            case 1:
                studentMode();
                break;
            case 2:
                teacherMode();
                break;
            case 0:
                printf("Exiting program\n");
                break;
        }
    }
    while (mode != 0);
    return 0;
}
