#include <stdio.h>
#include <string.h>

struct student {
    char fname[50];
    char lname[50];
    int roll;
    float cgpa;
    int cid[5];
};

struct student st[100];
int i = 0;

void add_student() {
    printf("Add the Student's Details\n");
    printf("-------------------------\n");

    printf("Enter the first name of student: ");
    scanf("%s", st[i].fname);

    printf("Enter the last name of student: ");
    scanf("%s", st[i].lname);

    printf("Enter the Roll Number: ");
    scanf("%d", &st[i].roll);

    printf("Enter the CGPA you obtained: ");
    scanf("%f", &st[i].cgpa);

    printf("Enter the course IDs (up to 5 courses):\n");
    for (int j = 0; j < 5; j++) {
        printf("Enter course ID %d: ", j + 1);
        scanf("%d", &st[i].cid[j]);
    }

    i = i + 1;
}

int main() {
    add_student();
    return 0;
}
