#include <stdio.h>

struct Course {
    char name[50];
    float credit;
    float gradePoint;
};
struct Semester {
    struct Course courses[10];
    int courseCount;
    float sgpa;
};
float calculateSGPA(struct Semester s) {
    float total = 0, totalCredit = 0;
    for(int i = 0; i < s.courseCount; i++) {
    total += s.courses[i].gradePoint * s.courses[i].credit;
    totalCredit += s.courses[i].credit;
    }
    return total / totalCredit;
}
int main() {
    int semCount;
    printf("Enter number of semesters: ");
    scanf("%d", &semCount);
    struct Semester sem[10];
    float totalAll = 0, totalCreditsAll = 0;
    for(int i = 0; i < semCount; i++) {
        printf("\n--- Semester %d ---\n", i + 1);
        printf("Enter number of courses: ");
        scanf("%d", &sem[i].courseCount);

        for(int j = 0; j < sem[i].courseCount; j++) {
            printf("\nCourse %d name: ", j + 1);
            scanf("%s", sem[i].courses[j].name);
            printf("Credit: ");
            scanf("%f", &sem[i].courses[j].credit);
            printf("Grade Point: ");
            scanf("%f", &sem[i].courses[j].gradePoint);
        }
    sem[i].sgpa = calculateSGPA(sem[i]);
    printf("SGPA of Semester %d = %.2f\n", i + 1, sem[i].sgpa);
    for(int j = 0; j < sem[i].courseCount; j++) {
    totalAll += sem[i].courses[j].gradePoint * sem[i].courses[j].credit;
            totalCreditsAll += sem[i].courses[j].credit;
        }
    }
    float cgpa = totalAll / totalCreditsAll;
    printf("\nOverall CGPA = %.2f\n", cgpa);
    return 0;
}
