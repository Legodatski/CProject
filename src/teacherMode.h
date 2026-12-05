#ifndef TEACHER_MODE_H
#define TEACHER_MODE_H

#include <stdio.h>

void viewQuestions();

int teacherMode(){
   int selection;

   do {
      printf("Teacher Mode.\n");
      printf("1. Add a question\n");
      printf("2. Remove a question\n");
      printf("3. View all questions\n");
      printf("0. Exit teacher mode:\n");
      printf("make a selection: ");

      if (scanf("%d", &selection) != 1){
         printf("Invalid input.\n");

         int c;
         while ((c = getchar()) != '\n' && c != EOF);

         if (c == EOF)
            return 0;

         selection = -1;
         continue;
      }

      switch (selection) {
         case 1:
            printf("Adding a question\n");
            break;

         case 2:
            printf("Removing a question\n");
            break;

         case 3:
            viewQuestions();
            break;

         case 0:
            printf("Exiting teacher mode.\n");
            break;

         default:
            printf("Invalid selection.\n");
            break;
      }

      printf("\n");

   }
   while (selection != 0);

   return 0;
}

#endif 
