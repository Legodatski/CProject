#include "student.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "verification.h"

int student_main(char *questions[], char *answers[], int correct[], int count){
    int mode;
    printf("You are now in Student Mode.\n");

    do{
        printf("Student Mode:\n");
        printf("1. Take Quiz\n");
        printf("2. View Results\n");
        printf("0. Back to Main Menu\n");
        printf("Select Option: ");

        mode = get_int();

        switch (mode){
            case 1:
                printf("Taking Quiz...\n"); 
                return take_quiz(questions, answers, correct, count);
                break;
            case 2:
                printf("Viewing Results...\n");
                // Results function here
                break;
            case 0:
                printf("Returning to Main Menu...\n");
                break;
        }
    }while(mode != 0);
}

int take_quiz(char *questions[], char *answers[], int correct[], int count){
    srand(time(NULL));
    int answer=0;
    int score=0;

    int order[count];

    for(int j = 0; j < count; j++){
        order[j]=j;
    }

    for(int j=count - 1; j > 0; j--){

        int r=rand()%(j+1);
        int temp=order[j];
        order[j]=order[r];
        order[r]=temp;
    }

    for(int q = 0; q < 5; q++){

        int i=order[q];
        printf("%s\n", questions[i]);
        printf("%s\n", answers[i]);
        printf("Select the correct answer\n");
        scanf("%d", &answer);

        if (answer==correct[i]){
            printf("Correct answer\n");
            score++;
        } 
        else {
            printf("Incorrect answer\n");
        }
    }
    printf("Your score is: %d\n", score);
    return score;
}