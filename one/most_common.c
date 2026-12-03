#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fp;
    char *line = NULL;

    size_t cap = 0;
    ssize_t len;

    int numbers[1000];
    for (int i = 0; i < 1000; i++) {
        numbers[i] = 0;
    }
    // Can do int numbers[1000] = {0}; instead

    fp = fopen("input.txt", "r");

    while ((len = getline(&line, &cap, fp)) != -1) {
        if (len > 0 && line[len - 1] == '\n') {
            line[len - 1] = '\0';
        }

        int val = atoi(line);
        numbers[val]++;
    }

    int max_vals[] = { 0, 0, 0 };
    int max_numbers[] = { 0, 0, 0 };

    for (int i = 0; i < 1000; i++) {
        if (numbers[i] < 1) {
            continue;
        }

        for (int j = 0; j < 3; j++) {
            if (numbers[i] > max_vals[j]) {
                for (int k = 1; k >= j; k--) {
                    max_vals[k + 1] = max_vals[k];
                    max_numbers[k + 1] = max_numbers[k];
                }

                max_vals[j] = numbers[i];
                max_numbers[j] = i;
                break;
            }
        }
    }

    printf("%d - %d | %d - %d | %d - %d\n", max_numbers[0], max_vals[0], max_numbers[1], max_vals[1], max_numbers[2], max_vals[2]);

    int product = 1;
    for (int i = 0; i < 3; i++) {
        product *= max_numbers[i];
    }

    printf("%d\n", product);

    free(line);
    fclose(fp);

    return 0;
}
