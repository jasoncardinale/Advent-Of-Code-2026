#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fp;
    char *line = NULL;

    size_t cap = 0;
    size_t len;

    int numbers[1000];
    for (int i = 0; i < 1000; i++) {
        numbers[i] = 0;
    }

    fp = fopen("input.txt", "r");

    while ((len = getline(&line, &cap, fp)) != -1) {
        if (len > 0 && line[len - 1] == '\n') {
            line[len - 1] = '\0';
        }

        int val = atoi(line);
        numbers[val]++;
    }

    int min_vals[] = { 1000, 1000, 1000 };
    int min_numbers[] = { 0, 0, 0 };

    for (int i = 0; i < 1000; i++) {
        if (numbers[i] < 1) {
            continue;
        }

        printf("%d - %d\n", i, numbers[i]);

        for (int j = 0; j < 3; j++) {
            if (numbers[i] < min_vals[j]) {
                for (int k = 2; k >= j; k--) {
                    min_vals[k + 1] = min_vals[k];
                    min_numbers[k + 1] = min_numbers[k];
                }

                min_vals[j] = numbers[i];
                min_numbers[j] = i;
                break;
            }
        }
    }

    printf("%d - %d | %d - %d | %d - %d\n", min_numbers[0], min_vals[0], min_numbers[1], min_vals[1], min_numbers[2], min_vals[2]);

    int product = 1;
    for (int i = 0; i < 3; i++) {
        product *= min_numbers[i];
    }

    printf("%d\n", product);

    free(line);
    fclose(fp);

    return 0;
}
