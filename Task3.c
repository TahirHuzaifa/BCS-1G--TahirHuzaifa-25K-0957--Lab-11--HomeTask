#include <stdio.h>
#include <string.h>

struct Employee
{
    int id;
    char name[50];
    char department[50];
    char designation[50];
    int salary;
    char JoinDate[20];
    char phone[12];
    char email[50];
    int exp;
};

int main(){
    int n;
    printf("Enter number of employees: ");
    scanf("%d",&n);
    struct Employee employee[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter name of Employee %d: ",(i+1));
        scanf("%s", employee[i].name);

        printf("Enter ID: ");
        scanf("%d", &employee[i].id);

        printf("Enter department: ");
        scanf("%s", employee[i].department);

        printf("Enter designation: ");
        scanf("%s", employee[i].designation);

        printf("Enter salary: ");
        scanf("%d", &employee[i].salary);

        printf("Enter joining date (YYYY): ");
        scanf("%s", employee[i].JoinDate);

        printf("Enter phone: ");
        scanf("%s", employee[i].phone);

        printf("Enter email: ");
        scanf("%s", employee[i].email);

        int year = 0;
        sscanf(employee[i].JoinDate, "%d", &year);
        employee[i].exp = 2025 - year;
    }

    int choice = 0;

    while (choice != 6)
    {
        printf("\n1 Search by Department\n2 Search by Designation\n3 Search by Experience\n4 Department Salary Stats\n5 Annual Appraisal\n6 Promotion Eligibility\n7 Exit\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            char d[50];
            printf("Enter department: ");
            scanf("%s", d);

            for (int i = 0; i < n; i++)
            {
                if (strcmp(employee[i].department, d) == 0)
                    printf("%s %d %s %s %d %d\n", employee[i].name, employee[i].id, employee[i].department, employee[i].designation, employee[i].salary, employee[i].exp);
            }
        }

        if (choice == 2)
        {
            char d[50];
            printf("Enter designation: ");
            scanf("%s", d);

            for (int i = 0; i < n; i++)
            {
                if (strcmp(employee[i].designation, d) == 0)
                    printf("%s %d %s %s %d %d\n", employee[i].name, employee[i].id, employee[i].department, employee[i].designation, employee[i].salary, employee[i].exp);
            }
        }

        if (choice == 3)
        {
            int e;
            printf("Enter minimum experience: ");
            scanf("%d", &e);

            for (int i = 0; i < n; i++)
            {
                if (employee[i].exp >= e)
                    printf("%s %d %s %s %d %d\n", employee[i].name, employee[i].id, employee[i].department, employee[i].designation, employee[i].salary, employee[i].exp);
            }
        }

        if (choice == 4)
        {
            char d[50];
            printf("Enter department: ");
            scanf("%s", d);

            int count = 0;
            int sum = 0;
            int max = 0;
            int min = 100000000;

            for (int i = 0; i < n; i++)
            {
                if (strcmp(employee[i].department, d) == 0)
                {
                    sum += employee[i].salary;
                    count++;
                    if (employee[i].salary > max) max = employee[i].salary;
                    if (employee[i].salary < min) min = employee[i].salary;
                }
            }

            if (count > 0)
            {
                int avg = sum / count;
                printf("Avg %d Max %d Min %d\n", avg, max, min);
            }
        }

        if (choice == 5)
        {
            int p;
            printf("Enter appraisal percent: ");
            scanf("%d", &p);

            for (int i = 0; i < n; i++)
            {
                int inc = (employee[i].salary * p) / 100;
                employee[i].salary += inc;
            }

            printf("Appraisal applied\n");
        }

        if (choice == 6)
        {
            for (int i = 0; i < n; i++)
            {
                if (employee[i].exp > 3)
                    printf("%s %s %d years\n", employee[i].name, employee[i].designation, employee[i].exp);
            }
        }

        if (choice == 7)
        {
            break;
        }
    }

    return 0;
}
