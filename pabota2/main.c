#include <stdio.h>

char memory[65536];
int main(void) {
    int N, c, i, j;
    int sum = 0;
    char digits[12];
    int count = 0;
    while ((c = getchar()) && c > 47 && c < 58) {
        N=N*10 + c-48;
    }
    for (i = 1; i <= N; i++) {
        sum+=i;
        memory[i%65536]=i%256;
    }
    while (sum > 0) {
        digits[count] = (sum %10) + 48;
        count++;
        sum=sum/10;
    }
    for (int j = count -1; j >=0; j--) {
        putchar(digits[j]);
    }
    printf("\n");
    return 0;
}