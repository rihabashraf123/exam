#include <stdio.h>
#define MAX 100
int main(void) {
    int a[MAX],n,i,temp;
    printf("Enter size: "); scanf("%d",&n);
    if(n<1 || n>MAX) return 0;
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    for(i=0;i<n/2;i++) { temp=a[i]; a[i]=a[n-1-i]; a[n-1-i]=temp; }
    for(i=0;i<n;i++) printf("%d ",a[i]);
    printf("\n"); return 0;
}
