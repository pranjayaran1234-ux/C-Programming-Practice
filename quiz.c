#include <stdio.h>
int main() {
    char answer;
    int score = 0;
    printf("1. What is 2 + 2?\n");
    printf("A. 3\nB. 4\nC. 5\nD. 7\n");
    printf("Your answer: ");
    scanf(" %c", &answer);
    if (answer == 'B' || answer == 'b') {
        printf("Correct!\n\n");
        score++;
    } else {
        printf("Wrong! The answer is B.\n\n");
    }
    printf("2. Which keyword is used to print output in C?\n");
    printf("A. printf\nB. print\nC. cout\nD. output\n");
    printf("Your answer: ");
    scanf(" %c", &answer);
    if (answer == 'A' || answer == 'a') {
        printf("Correct!\n\n");
        score++;
    } else {
        printf("Wrong! The answer is A.\n\n");
    }
    printf("3. What symbol ends a line of code in C?\n");
    printf("A. :\nB. .\nC. ;\nD. ,\n");
    printf("Your answer: ");
    scanf(" %c", &answer);
    if (answer == 'C' || answer == 'c') {
        printf("Correct!\n\n");
        score++;
    } else {
        printf("Wrong! The answer is C.\n\n");
    }
    printf("Game Over! Your score: %d / 3\n", score);
}
