#include <stdio.h>

int main() {
    char choice;
    int n1, n2;
    printf("Enter 1st number: ");
    scanf("%d", &n1);
    printf("Enter 2nd number: ");
    scanf("%d", &n2);
    printf("1. Enter '+' for addition\n");
    printf("2. Enter '- 'for subtraction\n");
    printf("3. Enter '*' for multiplication\n");
    printf("4. Enter '/' for division\n");
    scanf(" %c", &choice);
   switch (choice) {
         case '+':
            printf("Addition = %d\n",n1+n2);
            break;
         case '-':
            printf("Subtraction = %d\n", n1-n2);
            break;
         case '*':
            printf("Multiplication = %d\n", n1*n2);
            break;
         case '/':
             if (n2 != 0) {
                printf("Division = %d\n", n1/n2);
            } else {
                printf("Error: Cannot divide by zero\n");
            }
            break;
        default:
            printf("Invalid choice\n");
    }

    return 0;
}