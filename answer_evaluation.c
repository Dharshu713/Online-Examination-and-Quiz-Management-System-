/* MEMBER 3 - AUTOMATIC ANSWER EVALUATION */
#include <ctype.h>
#include "quiz.h"

int evaluateAnswer(const Question *question, const Answer *answer)
{
    if (question->type == MCQ) {
        return toupper((unsigned char)answer->mcq) ==
               toupper((unsigned char)question->correctAnswer.mcq);
    }

    if (question->type == TRUE_FALSE) {
        return answer->trueFalse == question->correctAnswer.trueFalse;
    }

    return 0;
}

ExamResult calculateScore(const Question questions[], const Answer answers[],
                          int count, const Student *student)
{
    int i;
    ExamResult result = {0};

    result.rollNo = student->rollNo;
    /* Copy name safely and ensure it is terminated. */
    {
        int k = 0;
        while (k < MAX_NAME - 1 && student->name[k] != '\0') {
            result.name[k] = student->name[k];
            k++;
        }
        result.name[k] = '\0';
    }

    result.totalMarks = count * marksPerQuestion;

    for (i = 0; i < count; i++) {
        if (evaluateAnswer(&questions[i], &answers[i])) {
            result.correctAnswers++;
            result.score += marksPerQuestion;
        } else {
            result.wrongAnswers++;
        }
    }

    if (result.totalMarks > 0)
        result.percentage =
            (float)result.score * 100.0f / (float)result.totalMarks;

    return result;
}
