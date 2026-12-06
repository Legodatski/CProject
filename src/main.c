#include <stdio.h>
#include <windows.h>
#include <locale.h>

#include "verification.h"
#include "student.h"
#include "quiz.h"
#include "teacher.h"

static int score = 0;

int studentMode()
{
    //int count = sizeof(questions) / sizeof(questions[0]);
    //score = student_main(questions, answers, correct, count);   
    return 0;
}

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".UTF8");

    quiz_init();
    int mode;
    do {
        printf("1. Student Mode\n");
        printf("2. Teacher Mode\n");
        printf("0. Exit\n");
        printf("Select Mode: ");

        mode = read_int();


        switch (mode){
            case 1:
                studentMode();
            case 2:
                teacher_main();
            case 0:
                printf("Exiting program\n");
                break;
        }
    }
    while (mode != 0);
    return 0;
}
