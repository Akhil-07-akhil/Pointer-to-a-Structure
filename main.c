#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main(void) {
    struct Student student;
    struct Student *ptr = &student;

    printf("Enter roll number: ");
    scanf("%d", &ptr->rollNumber);

    printf("Enter name: ");
    scanf(" %49[^\n]", ptr->name);

    printf("Enter marks: ");
    scanf("%f", &ptr->marks);

    printf("\nStudent Details (accessed using structure pointer)\n");
    printf("Roll Number: %d\n", ptr->rollNumber);
    printf("Name: %s\n", ptr->name);
    printf("Marks: %.2f\n", ptr->marks);

    return 0;
}