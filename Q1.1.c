#include <stdio.h>
#include <string.h>

struct Student {
    char name[30];
    int roll;
    int marks[3];
    float per;
    char grade[3];
};

int main() {
    int student;
    int i, j;

    printf("Enter number of students: ");
    scanf("%d", &student);
    getchar();

    struct Student s[student];

    int sum;
    float classSum = 0;

    for(i = 0; i < student; i++) {
        sum = 0;

        printf("\nEnter name of student %d: ", i+1);
        fgets(s[i].name, 30, stdin);
        s[i].name[strcspn(s[i].name, "\n")] = 0;

        printf("Enter roll number of student %d: ", i + 1);
        scanf("%d", &s[i].roll);

        for(j = 0; j < 3; j++) {
            do {
                printf("Enter marks %d (0-100): ", j+1);
                scanf("%d", &s[i].marks[j]);
            } while(s[i].marks[j] < 0 || s[i].marks[j] > 100);
            sum += s[i].marks[j];
        }

        s[i].per = sum / 3.0;
        classSum += s[i].per;

        if(s[i].per >= 90) strcpy(s[i].grade, "A+");
        else if(s[i].per >= 80) strcpy(s[i].grade, "A");
        else if(s[i].per >= 70) strcpy(s[i].grade, "B+");
        else if(s[i].per >= 60) strcpy(s[i].grade, "B");
        else if(s[i].per >= 50) strcpy(s[i].grade, "C");
        else strcpy(s[i].grade, "F");

        getchar();
    }

    float classAvg = classSum / student;
    printf("\nClass Average: %.2f\n", classAvg);

    printf("\nStudent Records:\n");
    for(i = 0; i < student; i++) {
        printf("Name: %s, Roll: %d, Marks: [%d, %d, %d], Percentage: %.2f, Grade: %s\n",
               s[i].name, s[i].roll, s[i].marks[0], s[i].marks[1], s[i].marks[2], s[i].per, s[i].grade);
    }

    printf("\nStudents Above Average:\n");
    for(i = 0; i < student; i++) {
        if(s[i].per > classAvg)
            printf("%s\n", s[i].name);
    }

    printf("\nStudents Below Average:\n");
    for(i = 0; i < student; i++) {
        if(s[i].per < classAvg)
            printf("%s\n", s[i].name);
    }

    char searchGrade[3];
    printf("\nEnter grade to search: ");
    scanf("%s", searchGrade);
    printf("Students with grade %s:\n", searchGrade);
    for(i = 0; i < student; i++) {
        if(strcmp(s[i].grade, searchGrade) == 0)
            printf("%s\n", s[i].name);
    }

    int searchRoll;
    printf("\nEnter roll number to search: ");
    scanf("%d", &searchRoll);
    for(i = 0; i < student; i++) {
        if(s[i].roll == searchRoll) {
            printf("Found: %s with grade %s and percentage %.2f\n", s[i].name, s[i].grade, s[i].per);
        }
    }

    char searchName[30];
    getchar();
    printf("\nEnter name to search: ");
    fgets(searchName, 30, stdin);
    searchName[strcspn(searchName, "\n")] = 0;

    for(i = 0; i < student; i++) {
        if(strcmp(s[i].name, searchName) == 0) {
            printf("Found: Roll %d, Marks [%d, %d, %d], Percentage %.2f, Grade %s\n",
                   s[i].roll, s[i].marks[0], s[i].marks[1], s[i].marks[2], s[i].per, s[i].grade);
        }
    }

    return 0;
}

