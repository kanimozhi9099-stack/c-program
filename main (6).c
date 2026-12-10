#include <stdio.h>
#include <time.h>

int main() {
    int default_pass = 123, user_pass = 0, count = 3;
    while (1) {
        printf("Enter pass: ");
        scanf("%d", &user_pass);
        if (user_pass == default_pass) {
            printf("Unlocked\n");
            return 0;
        }
        if (--count == 0) {
            printf("Locked for 10 seconds...\n");
            clock_t end = clock() + 10 * CLOCKS_PER_SEC;
            while (clock() < end);
            count = 3;
        } else {
            printf("Wrong password. %d attempt(s) left\n", count);
        }
    }
}




