#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int RollNo;
    int Mark1;
    int Mark2;
    int Mark3;
    float percentage;
    char grade[3];
};

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[n];

    for (int i = 0; i < n; i++) {
        int validmark;

        printf("Enter Name of Student %d: ", i + 1);
        scanf("%s", students[i].name);

        printf("Enter Roll Number of Student %d: ", i + 1);
        scanf("%d", &students[i].RollNo);

        printf("Enter Marks of Subject 1 for Student %d: ", i + 1);
        do {
            scanf("%d", &validmark);
            if (validmark < 0 || validmark > 100)
                printf("Invalid! Please enter marks between 0 and 100: ");
        } while (validmark < 0 || validmark > 100);
        students[i].Mark1 = validmark;

        printf("Enter Marks of Subject 2 for Student %d: ", i + 1);
        do {
            scanf("%d", &validmark);
            if (validmark < 0 || validmark > 100)
                printf("Invalid! Please enter marks between 0 and 100: ");
        } while (validmark < 0 || validmark > 100);
        students[i].Mark2 = validmark;

        printf("Enter Marks of Subject 3 for Student %d: ", i + 1);
        do {
            scanf("%d", &validmark);
            if (validmark < 0 || validmark > 100)
                printf("Invalid! Please enter marks between 0 and 100: ");
        } while (validmark < 0 || validmark > 100);
        students[i].Mark3 = validmark;

        int total = students[i].Mark1 + students[i].Mark2 + students[i].Mark3;
        students[i].percentage = total / 3.0;

        if (students[i].percentage >= 90)
            strcpy(students[i].grade, "A+");
        else if (students[i].percentage >= 80)
            strcpy(students[i].grade, "A");
        else if (students[i].percentage >= 70)
            strcpy(students[i].grade, "B+");
        else if (students[i].percentage >= 60)
            strcpy(students[i].grade, "B");
        else if (students[i].percentage >= 50)
            strcpy(students[i].grade, "C");
        else
            strcpy(students[i].grade, "F");
    }

    float sum = 0;
    for (int i = 0; i < n; i++)
        sum += students[i].percentage;
    float avg = sum / n;

    printf("\nClass Average: %.2f\n", avg);

    printf("\nStudents Above Average:\n");
    for (int i = 0; i < n; i++) {
        if (students[i].percentage > avg)
            printf("%s %.2f\n", students[i].name, students[i].percentage);
    }

    printf("\nStudents Below Average:\n");
    for (int i = 0; i < n; i++) {
        if (students[i].percentage < avg)
            printf("%s %.2f\n", students[i].name, students[i].percentage);
    }

    printf("\nEnter grade to search: ");
    char g[3];
    scanf("%s", g);

    printf("\nStudents with grade %s:\n", g);
    for (int i = 0; i < n; i++) {
        if (strcmp(students[i].grade, g) == 0)
            printf("%s %d %.2f\n", students[i].name, students[i].RollNo, students[i].percentage);
    }

    printf("\nSearch by Roll Number: ");
    int r;
    scanf("%d", &r);
    for (int i = 0; i < n; i++) {
        if (students[i].RollNo == r)
            printf("%s %d %.2f %s\n", students[i].name, students[i].RollNo, students[i].percentage, students[i].grade);
    }

    printf("\nSearch by Name: ");
    char nm[50];
    scanf("%s", nm);
    for (int i = 0; i < n; i++) {
        if (strcmp(students[i].name, nm) == 0)
            printf("%s %d %.2f %s\n", students[i].name, students[i].RollNo, students[i].percentage, students[i].grade);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (students[j].percentage > students[i].percentage) {
                struct Student temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }

    printf("\nStudent Ranking:\n");
    for (int i = 0; i < n; i++)
        printf("%d. %s %.2f %s\n", i + 1, students[i].name, students[i].percentage, students[i].grade);

    return 0;
}
