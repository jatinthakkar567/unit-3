#include <stdio.h>

struct StudentData {
    int roll;
    char name[50];
    int phy, math, chem, total;
};

int main() {
    struct StudentData s;

    printf("Enter Roll No and Name: ");
    scanf("%d %s", &s.roll, s.name);
    printf("Enter marks in Physics, Maths, Chemistry: ");
    scanf("%d %d %d", &s.phy, &s.math, &s.chem);

    s.total = s.phy + s.math + s.chem;

    printf("\nStudent Details:\n");
    printf("Roll No: %d\nName: %s\nPhysics: %d\nMaths: %d\nChemistry: %d\nTotal: %d\n",
           s.roll, s.name, s.phy, s.math, s.chem, s.total);
    return 0;
}
