#include <stdio.h>

// Structure to hold student details
struct Student {
    char name[50];
    float marks;
};

int main() {
    struct Student student1, student2;

    // Input for Student 1
    printf("Enter name for Student 1: ");
    scanf("%s", student1.name);

    printf("Enter marks for Student 1: ");
    scanf("%f", &student1.marks);

    // Input for Student 2
    printf("\nEnter name for Student 2: ");
    scanf("%s", student2.name);

    printf("Enter marks for Student 2: ");
    scanf("%f", &student2.marks);

    // Compare and display result
    printf("\n--- Comparison Result ---\n");
    if (student1.marks > student2.marks) {
        printf("%s scored higher with %.2f marks.\n", student1.name, student1.marks);
    } else if (student2.marks > student1.marks) {
        printf("%s scored higher with %.2f marks.\n", student2.name, student2.marks);
    } else {
        printf("Both %s and %s scored the same: %.2f marks.\n", student1.name, student2.name, student1.marks);
    }

    return 0;
}
