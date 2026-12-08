#include <stdio.h>
struct Student { int roll; char name[40]; };
int main(void) {
    struct Student s[3]; int i;
    for(i=0;i<3;i++) {
        printf("Student %d roll and one-word name: ",i+1);
        scanf("%d%39s",&s[i].roll,s[i].name);
    }
    for(i=0;i<3;i++) printf("%d %s\n",s[i].roll,s[i].name);
    return 0;
}
