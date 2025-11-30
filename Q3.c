#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[30];
    char department[20];
    char designation[20];
    float salary;
    char joiningDate[12];
    char phone[15];
    char email[30];
};

int calculateExperience(char joiningDate[], int currentDay, int currentMonth, int currentYear) {
    int jd, jm, jy;
    sscanf(joiningDate, "%d/%d/%d", &jd, &jm, &jy);
    int exp = currentYear - jy;
    if(currentMonth < jm || (currentMonth == jm && currentDay < jd))
        exp--;
    return exp;
}

int main() {
    int n, i;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    getchar();

    struct Employee employees[n];

    int currentDay, currentMonth, currentYear;
    printf("Enter current date (dd mm yyyy): ");
    scanf("%d %d %d", &currentDay, &currentMonth, &currentYear);
    getchar();

    for(i = 0; i < n; i++) {
        printf("\nEnter Employee ID: ");
        scanf("%d", &employees[i].id);
        getchar();

        printf("Enter name: ");
        fgets(employees[i].name, 30, stdin);
        employees[i].name[strcspn(employees[i].name, "\n")] = 0;

        printf("Enter department (IT/HR/Finance/Marketing/Operations): ");
        fgets(employees[i].department, 20, stdin);
        employees[i].department[strcspn(employees[i].department, "\n")] = 0;

        printf("Enter designation (Intern/Junior/Senior/Manager/Director): ");
        fgets(employees[i].designation, 20, stdin);
        employees[i].designation[strcspn(employees[i].designation, "\n")] = 0;

        printf("Enter salary: ");
        scanf("%f", &employees[i].salary);
        getchar();

        printf("Enter joining date (dd/mm/yyyy): ");
        fgets(employees[i].joiningDate, 12, stdin);
        employees[i].joiningDate[strcspn(employees[i].joiningDate, "\n")] = 0;

        printf("Enter phone: ");
        fgets(employees[i].phone, 15, stdin);
        employees[i].phone[strcspn(employees[i].phone, "\n")] = 0;

        printf("Enter email: ");
        fgets(employees[i].email, 30, stdin);
        employees[i].email[strcspn(employees[i].email, "\n")] = 0;
    }

    printf("\nEmployee Details:\n");
    for(i = 0; i < n; i++) {
        int exp = calculateExperience(employees[i].joiningDate, currentDay, currentMonth, currentYear);
        printf("ID: %d, Name: %s, Dept: %s, Designation: %s, Salary: %.2f, Experience: %d years\n",
               employees[i].id, employees[i].name, employees[i].department, employees[i].designation,
               employees[i].salary, exp);
    }

    printf("\nEmployees eligible for promotion (>3 years in current role):\n");
    for(i = 0; i < n; i++) {
        if(calculateExperience(employees[i].joiningDate, currentDay, currentMonth, currentYear) > 3)
            printf("%s\n", employees[i].name);
    }

    return 0;
}

