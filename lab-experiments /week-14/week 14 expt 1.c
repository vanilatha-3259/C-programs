#include <stdio.h>

struct student
{
    int rollno;
    char name[25];
    int mark[5];
    int tot;
};

int main()
{
    struct student s[5]; 
    int i, j, n;

    printf("Enter the number of students:");
    scanf("%d", &n);

    printf("\n\t*Students Records*\n");

    for (i = 0; i < n; i++)
    {
        printf("\nEnter Student Roll Number: ");
        scanf("%d", &s[i].rollno);

        printf("\nEnter Student name: ");
        scanf("%s", s[i].name);

        printf("\nEnter Student 3 subjects marks:");
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &s[i].mark[j]);
        }
    }

    
    for (i = 0; i < n; i++)
    {
        s[i].tot = 0;
        for (j = 0; j < 3; j++)
        {
            s[i].tot = s[i].tot + s[i].mark[j];
        }
    }

    
    printf("\n\t*Students Records*\n");
    printf("\n===================================\n");

    for (i = 0; i < n; i++)
    {
        printf("\nStudent's Roll no : %d", s[i].rollno);
        printf("\nStudent's Name : %s", s[i].name);
        printf("\nStudent's Total Marks : %d", s[i].tot);
        printf("\nStudent's average is : %f", (s[i].tot / 3.0));
    }

    return 0;
}

