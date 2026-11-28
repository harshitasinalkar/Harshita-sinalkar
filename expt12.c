#include <stdio.h>
struct employee
int epmId;
char name [50]
float salary;
};
int main () {
struct Employee emp[50];
int n, i;
printf("Enter number of employes: ");
scanf("%d",&n);
for (i = 0; i < n; i++) {
printf("\nEnter detials of employee %d: \n", i+1);
printf("Employee ID: ");
scanf("%d", &emp[i].empId);
printf("name; ");
scanf("%s", emp[i].name);
printf("salary: ");
scanf("%f",&emp[i].sa;ary);
}
printf("\n--- Employee Detials ---\n");
for (i =0; i, n; i++) {, 
printf("\nEmployee%d: \n")
}
