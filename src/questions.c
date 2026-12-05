#include "questions.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int questions(){
    srand(time(NULL));
    int answer=0;
    const char *questions[]={"What color is the sky?" , "What is the flight velocity of an unladen swallow" , "How many teeth does a grown adult have?" , "When did the second industrial revolution start ?" , "Who´s the current English ruler?"};
    const char *answers[]={"1.blue    2.green    3.purple    4.red" , "1. 24mph   2. 30mph     3. 20mph     4. American or European swallow?" , "1. 32   2. 24    3. 40    4. 20" , "1. 1907     2. 1830      3. 1870      4. 1960" , "1. Queen Elizabeth II     2. Queen Victoria   3. King Philip III   4. King Henry III"};
    const int correct[]={1, 4, 1, 3, 4,};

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
        } 
        else {
            printf("Incorrect answer\n");
        }
    }

    return 0;
}