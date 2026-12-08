#include <stdio.h>
int main(void) {
    char name[50]; float m1,m2,m3,total,percentage;
    printf("Enter student name (one word): "); scanf("%49s",name);
    printf("Enter marks in 3 subjects (each out of 100): ");
    scanf("%f%f%f",&m1,&m2,&m3);
    total=m1+m2+m3; percentage=total/3.0f;
    printf("\nName: %s\nTotal: %.2f/300\nPercentage: %.2f%%\n",name,total,percentage);
    if(percentage>=50) printf("Status: Pass\n"); else printf("Status: Fail\n");
    return 0;
}
