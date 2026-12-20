/* MEMBER 2 - STUDENT EXAMINATION */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "quiz.h"

static void readLine(char *buffer, int size)
{
    if (fgets(buffer, size, stdin) != NULL)
        buffer[strcspn(buffer, "\n")] = '\0';
}

static int readInteger(const char *prompt)
{
    char line[40];
    int value;
    for (;;) {
        printf("%s", prompt);
        readLine(line, sizeof(line));
        if (sscanf(line, "%d", &value) == 1) return value;
        printf("Please enter a valid number.\n");
    }
}

void registerStudent(Student *student)
{
    student->rollNo = readInteger("Enter student roll number: ");
    printf("Enter student name: ");
    readLine(student->name, sizeof(student->name));
}

void displayQuestion(const Question *question, int number)
{
    int i;
    printf("\nQ%d. %s\n", number, question->text);

    if (question->type == MCQ) {
        for (i = 0; i < 4; i++)
            printf("%c. %s\n", 'A' + i, question->options[i]);
    } else {
        printf("1. True\n0. False\n");
    }
}

void conductExam(const Question questions[], int count,
                 Answer answers[], Student *student)
{
    int i;
    char line[40];

    printf("\n===== EXAMINATION =====\n");
    printf("Student: %s | Roll number: %d\n", student->name, student->rollNo);

    for (i = 0; i < count; i++) {
        displayQuestion(&questions[i], i + 1);

        if (questions[i].type == MCQ) {
            do {
                printf("Your answer (A-D): ");
                readLine(line, sizeof(line));
                answers[i].mcq = (char)toupper((unsigned char)line[0]);
                if (answers[i].mcq < 'A' || answers[i].mcq > 'D')
                    printf("Please enter A, B, C or D.\n");
            } while (answers[i].mcq < 'A' || answers[i].mcq > 'D');
        } else {
            do {
                answers[i].trueFalse =
                    readInteger("Your answer (1 = True, 0 = False): ");
                if (answers[i].trueFalse != 0 && answers[i].trueFalse != 1)
                    printf("Please enter 1 or 0.\n");
            } while (answers[i].trueFalse != 0 && answers[i].trueFalse != 1);
        }
    }

    printf("\nExamination submitted successfully.\n");
}
