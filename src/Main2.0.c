#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "teacherMode.h"

    static const char *questions[]={"What color is the sky?" , "What is the flight velocity of an unladen swallow" , "How many teeth does a grown adult have?" , "When did the second industrial revolution start ?" , "Who is the current English ruler?"};
    static const char *answers[]={"1.blue    2.green    3.purple    4.red" , "1. 24mph   2. 30mph     3. 20mph     4. American or European swallow?" , "1. 32   2. 24    3. 40    4. 20" , "1. 1907     2. 1830      3. 1870      4. 1960" , "1. Queen Elizabeth II     2. Queen Victoria   3. King Philip III   4. King Henry III"};
    static const int correct[]={1, 4, 1, 3, 4,};

void viewQuestions(){
    int count = sizeof(questions) / sizeof(questions[0]);
    for (int i = 0; i < count; i++){
        printf("\nQuestion %d: %s\n", i + 1, questions[i]);
        printf("%s\n", answers[i]);
        printf("Correct answer: %d\n", correct[i]);
    }
}
    
void take_quiz(){
    srand(time(NULL));
    int answer=0;
    int score=0;

    int count=sizeof(questions)/sizeof(questions[0]);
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
}



static void studentMode()
{
    int mode;
    printf("You are now in Student Mode.\n");

    do{
        printf("Student Mode:\n");
        printf("1. Take Quiz\n");
        printf("2. View Results\n");
        printf("0. Back to Main Menu\n");
        printf("Select Option: ");

        if (scanf("%d", &mode) != 1){
            printf("Invalid input.\n");
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            if (c==EOF)
                return;
            mode = -1;
            continue;
        }
        switch (mode){
            case 1:
                printf("Taking Quiz...\n"); 
                take_quiz();
                break;
            case 2:
                printf("Viewing Results...\n");
                // Results function here
                break;
            case 0:
                printf("Returning to Main Menu...\n");
                break;
            default:
                printf("Invalid selection.\n");
                break;
        }
    }while(mode != 0);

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
                printf("Exiting program\n");
                break;
            default:
            printf("Invalid selection.\n");
            break;
        }
    }
    while (mode != 0);
    return 0;
}
