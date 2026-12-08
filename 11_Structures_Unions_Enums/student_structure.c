#include <stdio.h>
struct Student { int roll; char name[50]; float marks; };
int main(void) {
    struct Student s;
    printf("Enter roll number: "); scanf("%d",&s.roll);
    printf("Enter one-word name: "); scanf("%49s",s.name);
    printf("Enter marks: "); scanf("%f",&s.marks);
    printf("\nRoll: %d\nName: %s\nMarks: %.2f\n",s.roll,s.name,s.marks);
    return 0;
}
