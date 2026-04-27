#include <stdio.h>
int main() {
    int score = 0;
    int answer;
    printf("===== QUIZ GAME =====\n");
    // Question 1
    printf("\n1. What is the capital of India?\n");
    printf("1. Mumbai\n2. Delhi\n3. Kolkata\n4. Chennai\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);
    if (answer == 2) score++;
    // Question 2
    printf("\n2. Which language is used for system programming?\n");
    printf("1. Python\n2. Java\n3. C\n4. HTML\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);
    if (answer == 3) score++;
    // Question 3
    printf("\n3. Who is the father of C language?\n");
    printf("1. Dennis Ritchie\n2. Bjarne Stroustrup\n3. James Gosling\n4. Linus Torvalds\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);
    if (answer == 1) score++;
    // Question 4
    printf("\n4. What is 10 + 5?\n");
    printf("1. 12\n2. 15\n3. 20\n4. 10\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);
    if (answer == 2) score++;
    // Question 5
    printf("\n5. Which is an input function in C?\n");
    printf("1. printf\n2. scanf\n3. cout\n4. cin\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);
    if (answer == 2) score++;
    // Result
    printf("\n===== RESULT =====\n");
    printf("Your Score: %d / 5\n", score);
    if (score == 5)
        printf("Excellent!\n");
    else if (score >= 3)
        printf("Good Job!\n");
    else
        printf("Better luck next time!\n");
    return 0;
}
