#include <stdio.h>

int main(void) {
    FILE *fp;

    fp = fopen("input.txt", "r");

    char pattern[6] = "roygbv";

    int distance = 0;

    char steps[122];
    for (int i = 0; i < 6; i++) {
        printf("%c - %d\n", pattern[i], pattern[i]);
        steps[pattern[i]] = i;
    }

    int c;
    while ((c = getc(fp)) != EOF) {
        
    }

    fclose(fp);
    return 0;
}
