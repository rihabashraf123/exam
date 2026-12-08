#include <stdio.h>
#define MAX 100
int main(void) {
    int a[MAX],n,i,key,low,high,mid,found=-1;
    printf("Enter size of an already sorted array: "); scanf("%d",&n);
    if(n<1 || n>MAX) return 0;
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter value: "); scanf("%d",&key);
    low=0; high=n-1;
    while(low<=high) {
        mid=low+(high-low)/2;
        if(a[mid]==key) { found=mid; break; }
        else if(a[mid]<key) low=mid+1;
        else high=mid-1;
    }
    if(found==-1) printf("Not found\n"); else printf("Found at index %d\n",found);
    return 0;
}
