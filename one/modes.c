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

        printf("%d\n", val);
    }

    int max[] = { 0, 0, 0 };
    for (int i = 0; i < 1000; i++) {

    }

    free(line);
    fclose(fp);

    return 0;
}
