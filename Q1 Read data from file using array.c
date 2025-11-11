#include <stdio.h>

struct Student {
    char name[50];
    int marks[5];
};

int main() {
    struct Student students[100];
    FILE *file;
    int i = 0, j;

    file = fopen("D:\Aniketan06\DAE\Q1 Read data from file\New Text Document.txt", "r");  // Open file for reading

    if (file == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    // Read until end of file or 100 students
    while (i < 100 && fscanf(file, "%s", students[i].name) == 1) {
        for (j = 0; j < 5; j++) {
            fscanf(file, "%d", &students[i].marks[j]);
        }
        i++;
    }

    fclose(file);

    // Display the data
    for (int k = 0; k < i; k++) {
        printf("Student %d: %s\n", k + 1, students[k].name);
        printf("Marks: ");
        for (j = 0; j < 5; j++) {
            printf("%d ", students[k].marks[j]);
        }
        printf("\n");
    }

    return 0;
}
