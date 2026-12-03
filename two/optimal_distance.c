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
    int counts[122] = {0};

    for (int i = 0; i < len; i++) {
        printf("%c - %d\n", pattern[i], pattern[i]);
        steps[pattern[i]] = i;
    }

    int c;

    while ((c = getc(fp)) != EOF && c != '\n') {
        counts[c]++;
    }

    int prev_val = steps[pattern[0]];

    distance += counts[pattern[0]] * 6;
    printf("%c - %d - %d - %d\n", pattern[0], steps[pattern[0]], counts[pattern[0]], distance);


    for (int i = len - 1; i > 0; i--) {
        int val = steps[pattern[i]];

        if (counts[pattern[i]] > 0) {
            if (prev_val == 0) {
                prev_val = len;
            }
            distance += len - (prev_val - val);
            printf("%c - %d - %d - %lu - %d\n", pattern[i], val, counts[pattern[i]], len - (prev_val - val), distance);
            prev_val = val;
            distance += (counts[pattern[i]] - 1) * len;
            printf("%c - %d - %d - %lu - %d\n", pattern[i], val, counts[pattern[i]], (counts[pattern[i]] - 1) * len, distance);
        }

    }

    printf("Distance: %d\n", distance);

    fclose(fp);
    return 0;
}
