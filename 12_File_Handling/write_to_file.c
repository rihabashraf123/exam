#include <stdio.h>
int main(void) {
    FILE *fp=fopen("sample.txt","w");
    if(fp==NULL) { printf("Cannot open file\n"); return 1; }
    fprintf(fp,"This line was written by a C program.\n");
    fclose(fp);
    printf("Data written to sample.txt\n"); return 0;
}
