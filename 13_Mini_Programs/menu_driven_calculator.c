#include <stdio.h>
int main(void) {
    int choice; double a,b;
    do {
        printf("\n1.Add 2.Subtract 3.Multiply 4.Divide 0.Exit\nChoice: ");
        scanf("%d",&choice);
        if(choice>=1 && choice<=4) {
            printf("Enter two numbers: "); scanf("%lf%lf",&a,&b);
            switch(choice) {
                case 1: printf("Answer = %.2f\n",a+b); break;
                case 2: printf("Answer = %.2f\n",a-b); break;
                case 3: printf("Answer = %.2f\n",a*b); break;
                case 4:
                    if(b==0) printf("Cannot divide by zero\n");
                    else printf("Answer = %.2f\n",a/b);
                    break;
            }
        } else if(choice!=0) printf("Invalid choice\n");
    } while(choice!=0);
    return 0;
}
