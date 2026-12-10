#include <stdio.h>

int main() {
    int n = , count = 0, rem = 0, res = 0, t = n;
     while (n != 0) {
        count++;
        n = n / 10;
    }

    n = t;
    while (n != 0) {
        rem = n % 10;

        int pow = 1;
        for (int i = 0; i < count; i++) {
            pow = pow * rem;
        }

        res = res + pow;
        n = n / 10;
    }

    if (res == t) {
        printf("armstrong number\n");
    } else {
        printf("not an armstrong number\n");
    }

    return 0;
}