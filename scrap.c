#include <stdio.h>

int main() {
    int operation;
    float a;
    float b;
    float answer;
    int again;
    printf("CALCULATOR IN C\n");
    printf("WHAT OPERATION (ADD 1)(SUB 2)(DIV 3)(MULT 4)?");
    scanf("%d", &operation);
    if (operation == 1) {
        printf("ADDING\n");
        printf("WHAT IS THE A VALUE?");
        scanf("%f", &a);
        printf("WHAT IS THE B VALUE?");
        scanf("%f", &b);
        answer = a + b;
        printf("ANSWER IS: %f", answer);
        printf("\nDO ANOTHER CALCULATION? (YES 1)(NO 0)?");
        scanf("%d", &again);
        if (again == 1) {
            again = 0;
            main();
        }
    }
    if (operation == 2) {
        printf("SUBTRACTING\n");
        printf("WHAT IS THE A VALUE?");
        scanf("%f", &a);
        printf("WHAT IS THE B VALUE?");
        scanf("%f", &b);
        answer = a - b;
        printf("ANSWER IS: %f", answer);
        printf("\nDO ANOTHER CALCULATION? (YES 1)(NO 0)?");
        scanf("%d", &again);
        if (again == 1) {
            again = 0;
            main();
        }
    }
    if (operation == 3) {
        printf("DIVIDING\n");
        printf("WHAT IS THE A VALUE?");
        scanf("%f", &a);
        printf("WHAT IS THE B VALUE?");
        scanf("%f", &b);
        answer = a / b;
        printf("ANSWER IS: %f", answer);
        printf("\nDO ANOTHER CALCULATION? (YES 1)(NO 0)?");
        scanf("%d", &again);
        if (again == 1) {
            again = 0;
            main();
        }
    }
    if (operation == 4) {
        printf("MULTIPLYING\n");
        printf("WHAT IS THE A VALUE?");
        scanf("%f", &a);
        printf("WHAT IS THE B VALUE?");
        scanf("%f", &b);
        answer = a * b;
        printf("ANSWER IS: %f", answer);
        printf("\nDO ANOTHER CALCULATION? (YES 1)(NO 0)?");
        scanf("%d", &again);
        if (again == 1) {
            again = 0;
            main();
        }
    }
}