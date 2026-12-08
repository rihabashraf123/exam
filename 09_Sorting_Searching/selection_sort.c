#include <stdio.h>
#define MAX 100
int main(void) {
    int a[MAX],n,i,j,min,temp;
    printf("Enter size: "); scanf("%d",&n);
    if(n<1 || n>MAX) return 0;
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    for(i=0;i<n-1;i++) {
        min=i;
        for(j=i+1;j<n;j++) if(a[j]<a[min]) min=j;
        temp=a[i]; a[i]=a[min]; a[min]=temp;
    }
    for(i=0;i<n;i++) printf("%d ",a[i]);
    printf("\n"); return 0;
}
