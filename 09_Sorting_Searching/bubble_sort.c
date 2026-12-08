#include <stdio.h>
#define MAX 100
int main(void) {
    int a[MAX],n,i,j,temp;
    printf("Enter size: "); scanf("%d",&n);
    if(n<1 || n>MAX) return 0;
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    for(i=0;i<n-1;i++)
        for(j=0;j<n-1-i;j++)
            if(a[j]>a[j+1]) { temp=a[j]; a[j]=a[j+1]; a[j+1]=temp; }
    printf("Sorted: ");
    for(i=0;i<n;i++) printf("%d ",a[i]);
    printf("\n"); return 0;
}
