/* MEMBER 1 - QUESTION MANAGEMENT */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "quiz.h"

static void readLine(char *buffer, int size)
{
    if (fgets(buffer, size, stdin) != NULL) {
        buffer[strcspn(buffer, "\n")] = '\0';
    }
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

static void readQuestionDetails(Question *q)
{
    int i;
    char line[40];

    printf("Enter question text: ");
    readLine(q->text, sizeof(q->text));

    do {
        printf("Question type (1 = MCQ, 2 = True/False): ");
        readLine(line, sizeof(line));
        if (sscanf(line, "%d", &q->type) != 1) q->type = 0;
        if (q->type != MCQ && q->type != TRUE_FALSE)
            printf("Choose 1 or 2.\n");
    } while (q->type != MCQ && q->type != TRUE_FALSE);

    if (q->type == MCQ) {
        for (i = 0; i < 4; i++) {
            printf("Enter option %c: ", 'A' + i);
            readLine(q->options[i], sizeof(q->options[i]));
        }

        do {
            printf("Enter correct option (A-D): ");
            readLine(line, sizeof(line));
            q->correctAnswer.mcq = (char)toupper((unsigned char)line[0]);
            if (q->correctAnswer.mcq < 'A' || q->correctAnswer.mcq > 'D')
                printf("Correct option must be A, B, C or D.\n");
        } while (q->correctAnswer.mcq < 'A' || q->correctAnswer.mcq > 'D');
    } else {
        do {
            q->correctAnswer.trueFalse =
                readInteger("Correct answer (1 = True, 0 = False): ");
            if (q->correctAnswer.trueFalse != 0 &&
                q->correctAnswer.trueFalse != 1)
                printf("Enter only 1 or 0.\n");
        } while (q->correctAnswer.trueFalse != 0 &&
                 q->correctAnswer.trueFalse != 1);
    }
}

void addQuestion(Question questions[], int *count)
{
    if (*count >= MAX_QUESTIONS) {
        printf("Question bank is full.\n");
        return;
    }

    questions[*count].id = (*count == 0) ? 1 : questions[*count - 1].id + 1;
    printf("\n--- ADD NEW QUESTION ---\n");
    readQuestionDetails(&questions[*count]);
    (*count)++;
    printf("Question added. Remember to save the question bank from the main menu.\n");
}

void listQuestions(const Question questions[], int count)
{
    int i, j;
    if (count == 0) {
        printf("No questions have been added yet.\n");
        return;
    }

    printf("\n--- QUESTION BANK ---\n");
    for (i = 0; i < count; i++) {
        printf("\nID: %d | %s\n", questions[i].id, questions[i].text);
        if (questions[i].type == MCQ) {
            for (j = 0; j < 4; j++)
                printf("  %c. %s\n", 'A' + j, questions[i].options[j]);
        } else {
            printf("  1. True\n  0. False\n");
        }
    }
}

void editQuestion(Question questions[], int count)
{
    int id, i;
    if (count == 0) {
        printf("There are no questions to edit.\n");
        return;
    }

    id = readInteger("Enter the question ID to edit: ");
    for (i = 0; i < count; i++) {
        if (questions[i].id == id) {
            printf("Enter the updated details:\n");
            readQuestionDetails(&questions[i]);
            printf("Question updated. Save the question bank from the main menu.\n");
            return;
        }
    }
    printf("Question ID not found.\n");
}

void deleteQuestion(Question questions[], int *count)
{
    int id, i, j;
    if (*count == 0) {
        printf("There are no questions to delete.\n");
        return;
    }

    id = readInteger("Enter the question ID to delete: ");
    for (i = 0; i < *count; i++) {
        if (questions[i].id == id) {
            for (j = i; j < *count - 1; j++)
                questions[j] = questions[j + 1];
            (*count)--;
            printf("Question deleted. Save the question bank from the main menu.\n");
            return;
        }
    }
    printf("Question ID not found.\n");
}
