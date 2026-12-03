#include <string.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *fp;

    fp = fopen("input.txt", "r");

    // char pattern[6] = "roygbv";
    char *pattern = argv[1];
    unsigned long len = strlen(pattern);

    printf("%lu\n", len);

    int distance = 0;

    char steps[122];
    for (int i = 0; i < len; i++) {
        printf("%c - %d\n", pattern[i], pattern[i]);
        steps[pattern[i]] = i;
    }

    int c;
    int prev = pattern[0];
    int prev_val = steps[pattern[0]];

    while ((c = getc(fp)) != EOF && c != '\n') {
        int val = steps[c];

        // printf("%c - %d : %c - %d\n", prev, prev_val, c, val);

        if (val > prev_val) {
            distance += val - prev_val;
        } else if (val == prev_val) {
            distance += len;
        } else {
            distance += len - (prev_val - val);
        }

        // printf("D: %d\n", distance);

        prev = c;
        prev_val = val;
    }

    printf("Distance: %d\n", distance);

    fclose(fp);
    return 0;
}
