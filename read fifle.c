#include <stdio.h>

int main() {
    FILE *ptr;
    char text[100];
    ptr = fopen("main.c", "r");

    while (fgets(text, sizeof(text), ptr) != NULL) {
        printf("%s", text);
    }

    fclose(ptr);
    return 0;
}
