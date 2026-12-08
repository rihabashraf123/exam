#include <stdio.h>
#define MAX 100
int main(void) {
    int a[MAX],n,i,j,key;
    printf("Enter size: "); scanf("%d",&n);
    if(n<1 || n>MAX) return 0;
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    for(i=1;i<n;i++) {
        key=a[i]; j=i-1;
        while(j>=0 && a[j]>key) { a[j+1]=a[j]; j--; }
        a[j+1]=key;
    }
    for(i=0;i<n;i++) printf("%d ",a[i]);
    printf("\n"); return 0;
}
