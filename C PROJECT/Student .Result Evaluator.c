#include <stdio.h>

int main() {
    int s1, s2, s3, s4, s5;
    int total;
    float percentage;
    char grade;

    // Step 1 & 2: Ask user and read marks
    printf("Enter marks of 5 subjects individually:\n");
    printf("Subject 1: ");
    scanf("%d", &s1);
    printf("Subject 2: ");
    scanf("%d", &s2);
    printf("Subject 3: ");
    scanf("%d", &s3);
    printf("Subject 4: ");
    scanf("%d", &s4);
    printf("Subject 5: ");
    scanf("%d", &s5);

    // Step 3: Calculate total marks
    total = s1 + s2 + s3 + s4 + s5;

    // Step 4: Calculate percentage
    percentage = (total / 500.0) * 100;

    // Step 5–9: Nested if-else for grade assignment
    if (percentage >= 85) {
        grade = 'A';
    } 
    else if (percentage >= 75) {
        grade = 'B';
    } 
    else if (percentage >= 60) {
        grade = 'C';
    } 
    else if (percentage >= 40) {
        grade = 'D';
    } 
    else {
        grade = 'F';
    }

    // Step 10: Print result
    printf("\nTotal Marks = %d", total);
    printf("\nPercentage = %.2f%%", percentage);
    printf("\nGrade = %c", grade);

    return 0;
}