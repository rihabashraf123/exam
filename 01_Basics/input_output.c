#include <stdio.h>
int main(void) {
    int age;
    float marks;
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks: ");
    scanf("%f", &marks);
    printf("Age = %d\nMarks = %.2f\n", age, marks);
    return 0;
}
