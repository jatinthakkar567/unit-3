#include <stdio.h>
#include <string.h>

struct Cricketer {
    char name[50];
    int age;
    int matches;
    float average;
};

int main() {
    struct Cricketer c[5], temp;  // use 10 for real test
    int n = 5;

    for (int i = 0; i < n; i++) {
        printf("Enter Name, Age, Matches, Average: ");
        scanf("%s %d %d %f", c[i].name, &c[i].age, &c[i].matches, &c[i].average);
    }

    // sort ascending by average
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (c[i].average > c[j].average) {
                temp = c[i];
                c[i] = c[j];
                c[j] = temp;
            }
        }
    }

    printf("\nCricketers sorted by average runs:\n");
    for (int i = 0; i < n; i++) {
        printf("%s\tAge: %d\tMatches: %d\tAverage: %.2f\n", c[i].name, c[i].age, c[i].matches, c[i].average);
    }

    return 0;
}
