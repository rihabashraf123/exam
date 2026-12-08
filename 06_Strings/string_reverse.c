#include <stdio.h>
#include <string.h>
int main(void) {
    char s[200]; int i,j; char temp;
    printf("Enter a word: "); scanf("%199s",s);
    j=(int)strlen(s)-1;
    for(i=0;i<j;i++,j--) { temp=s[i]; s[i]=s[j]; s[j]=temp; }
    printf("Reverse = %s\n",s); return 0;
}
