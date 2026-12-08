#include <stdio.h>
int main(void) {
    int secret=7,guess,attempts=0;
    printf("Guess the number from 1 to 10.\n");
    do {
        printf("Your guess: "); scanf("%d",&guess); attempts++;
        if(guess<secret) printf("Too low!\n");
        else if(guess>secret) printf("Too high!\n");
    } while(guess!=secret);
    printf("Correct! Attempts: %d\n",attempts); return 0;
}
