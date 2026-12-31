#include <stdio.h>

#define MAX 5
#define SUB 3

struct Student {
    int roll;
    char name[50];
    float marks[SUB];
    float total;
    float avg;
    char grade;
};

void getDetails(struct Student s[]) {
    for (int i = 0; i < MAX; i++) {
        printf("\nEnter student %d details\n", i + 1);

        while (1) {
            int valid = 1;

            printf("Roll number: ");

            if (scanf("%d", &s[i].roll) != 1) {
                printf("Enter a valid number.\n");
                return;
            }

            for (int j = 0; j < i; j++) {
                if (s[j].roll == s[i].roll) {
                    printf("Roll number already exists.\n");
                    valid = 0;
                    break;
                }
            } 

            if (valid)
                break;
        }

        printf("Name: ");
        scanf(" %49[^\n]", s[i].name);

        s[i].total = 0;

        for (int j = 0; j < SUB; j++) {
            while (1) {
                printf("Marks for subject %d (0-100): ", j + 1);

                if (scanf("%f", &s[i].marks[j]) != 1) {
                    printf("Enter a valid number.\n");
                    return;
                }

                if (s[i].marks[j] >= 0 && s[i].marks[j] <= 100)
                    break;

                printf("Invalid marks. Try again.\n");
            }

            s[i].total += s[i].marks[j];
        }

        s[i].avg = s[i].total / SUB;

        if (s[i].avg >= 90)
            s[i].grade = 'A';
        else if (s[i].avg >= 75)
            s[i].grade = 'B';
        else if (s[i].avg >= 60)
            s[i].grade = 'C';
        else if (s[i].avg >= 40)
            s[i].grade = 'D';
        else
            s[i].grade = 'F';
    }
}

void sortStudents(struct Student s[]) {
    struct Student temp;

    for (int i = 0; i < MAX - 1; i++) {
        for (int j = 0; j < MAX - 1 - i; j++) {
            if (s[j].avg < s[j + 1].avg) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }
}

void display(struct Student s[]) {
    printf("\nStudent Results (Highest Average First)\n");

    for (int i = 0; i < MAX; i++) {
        printf("\nRank: %d\n", i + 1);
        printf("Roll number: %d\n", s[i].roll);
        printf("Name: %s\n", s[i].name);

        for (int j = 0; j < SUB; j++) {
            printf("Subject %d: %.2f\n", j + 1, s[i].marks[j]);
        }

        printf("Total: %.2f\n", s[i].total);
        printf("Average: %.2f\n", s[i].avg);
        printf("Grade: %c\n", s[i].grade);
    }
}

void searchStudent(struct Student s[]) {
    int roll, found = 0;

    printf("\nEnter roll number to search: ");

    if (scanf("%d", &roll) != 1) {
        printf("Invalid roll number.\n");
        return;
    }

    for (int i = 0; i < MAX; i++) {
        if (s[i].roll == roll) {
            printf("\nStudent found!\n");
            printf("Roll number: %d\n", s[i].roll);
            printf("Name: %s\n", s[i].name);
            printf("Total: %.2f\n", s[i].total);
            printf("Average: %.2f\n", s[i].avg);
            printf("Grade: %c\n", s[i].grade);

            found = 1;
            break;
        }
    }

    if (!found)
        printf("Student not found.\n");
}

int main(void) {
    struct Student s[MAX];

    getDetails(s);
    sortStudents(s);
    display(s);
    searchStudent(s);

    return 0;
}