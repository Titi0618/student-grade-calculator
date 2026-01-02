#include <stdio.h>

int main() {
    char name[50];
    float math, english, science;
    float total, average;

    printf("Enter student name: ");
    scanf("%s", name);

    printf("Enter Math score: ");
    scanf("%f", &math);

    printf("Enter English score: ");
    scanf("%f", &english);

    printf("Enter Science score: ");
    scanf("%f", &science);

    total = math + english + science;
    average = total / 3;

    printf("\nStudent Name: %s", name);
    printf("\nTotal Score: %.2f", total);
    printf("\nAverage Score: %.2f", average);

    if (average >= 70)
        printf("\nGrade: A");
    else if (average >= 60)
        printf("\nGrade: B");
    else if (average >= 50)
        printf("\nGrade: C");
    else if (average >= 40)
        printf("\nGrade: D");
    else
        printf("\nGrade: F");

    return 0;
}
