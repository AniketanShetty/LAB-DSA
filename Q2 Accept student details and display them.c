#include <stdio.h>

struct Student {
    char name[50];
    int rollNo;
    float marks;
};

int main() {
    struct Student details;

    // Accept details directly
    printf("Enter student name: ");
    scanf("%s", details.name);  // Only reads one word

    printf("Enter roll number: ");
    scanf("%d", &details.rollNo);

    printf("Enter marks: ");
    scanf("%f", &details.marks);

    // Display results directly
    printf("\n--- Student Result ---\n");
    printf("Name: %s\n", details.name);
    printf("Roll No: %d\n", details.rollNo);
    printf("Marks: %.2f\n", details.marks);

    if (details.marks >= 40)
        printf("Result: Pass\n");
    else
        printf("Result: Fail\n");

    return 0;
}
