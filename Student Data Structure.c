#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    char course[50];
    char major[50];
    char minor[50];
};

void printAll(struct Student s[], int n) {
    printf("\nList of Students:\n");
    for (int i = 0; i < n; i++)
        printf("%s\n", s[i].name);
}

void printByRoll(struct Student s[], int n, int roll) {
    for (int i = 0; i < n; i++) {
        if (s[i].roll == roll) {
            printf("\nStudent Details:\n");
            printf("Roll No: %d\nName: %s\nCourse: %s\nMajor: %s\nMinor: %s\n",
                   s[i].roll, s[i].name, s[i].course, s[i].major, s[i].minor);
            return;
        }
    }
    printf("No student found with Roll No %d\n", roll);
}

int main() {
    struct Student s[10];
    int n = 3; // you can change to 10 for actual test
    for (int i = 0; i < n; i++) {
        printf("Enter Roll No, Name, Course, Major, Minor for Student %d:\n", i + 1);
        scanf("%d", &s[i].roll);
        scanf("%s %s %s %s", s[i].name, s[i].course, s[i].major, s[i].minor);
    }

    printAll(s, n);

    int roll;
    printf("\nEnter roll number to search: ");
    scanf("%d", &roll);
    printByRoll(s, n, roll);
    return 0;
}
