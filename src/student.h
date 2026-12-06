#ifndef STUDENT_H
#define STUDENT_H

int student_main(char *questions[], char *answers[], int correct[], int count);
int take_quiz(char *questions[], char *answers[], int correct[], int count);

extern char **questions;
extern char **answers;
extern int *correct;
extern int count;

#endif // STUDENT_H