#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fp;
    char *line = NULL;

    size_t cap = 0;
    size_t len;

    fp = fopen("input.txt", "r");

    while ((len = getline(&line, &cap, fp)) != -1) {
        if (len > 0 && line[len - 1] == '\n') {
            line[len - 1] = '\0';
        }

        int val = atoi(line);

        printf("%d\n", val);
    }

    free(line);
    fclose(fp);

    return 0;
}
