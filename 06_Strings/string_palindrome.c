#include <stdio.h>
#include <string.h>
int main(void) {
    char s[200]; int i,j,ok=1;
    printf("Enter a word: "); scanf("%199s",s);
    j=(int)strlen(s)-1;
    for(i=0;i<j;i++,j--) if(s[i]!=s[j]) ok=0;
    if(ok) printf("Palindrome\n"); else printf("Not palindrome\n");
    return 0;
}
