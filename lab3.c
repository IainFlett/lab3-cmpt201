#include <stdio.h>
#include <string.h>

void free(void *);

__ssize_t getline(char **lineptr, size_t *n, FILE *stream);

void add(char **array, char *lineptr, int count) {
  if (count > 4) {
    free(array[0]);
    for (int i = 0; i < 4; i++) {
      array[i] = array[i + 1];
    }

    count = 4;
  }
  // printf("%d\n", count);
  array[count] = lineptr;
  // printf("%s\n", array[0]);
}

void dispout(int count, char **array) {
  for (int i = 0; i < count; i++) {
    printf("%s", array[i]);
  }
}

int main() {

  char *print = "print\n";
  int count = 0;

  while (1) {
    char *lineptrs[5];
    char *lineptr = NULL;
    size_t len = 0;

    getline(&lineptr, &len, stdin);

    add(lineptrs, lineptr, count);
    if (count < 5) {
      count++;
    }
    // printf("%d\n", strcmp(lineptr, print));

    if (strcmp(lineptr, print) == 0) {
      dispout(count, lineptrs);
    }
  }
  return 0;
}
