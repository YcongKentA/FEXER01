#include <stdio.h>

int main(void) {

    int i = 0;
    int quizzes = 0;
    int score = 0;
    int sum = 0;
    int passed = 0;
    int failed = 0;
    double average = 0;

    printf("Enter number of quizzes: ");
    scanf("%d", &quizzes);

    if (quizzes <= 0) {
        printf("Number of quizzes must be positive\n");
        return 0;
    }

    for (i = 1; i <= quizzes; i++) {
        printf("Enter score for quiz %d: ", i);
        scanf("%d", &score);

        if (score < 0 || score > 100) {
            printf("Invalid score. Enter 0 to 100 only\n");
            i--;
            continue;
        }

        sum = sum + score;

        if (score >= 75) {
            passed = passed + 1;
        } else {
            failed = failed + 1;
        }
    }

    average = (double)sum / quizzes;

    printf("\nSummary\n");
    printf("Average score: %.2f\n", average);
    printf("Passed quizzes: %d\n", passed);
    printf("Failed quizzes: %d\n", failed);

    return 0;
}

