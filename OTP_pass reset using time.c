 #include <stdio.h>
#include <stdlib.h>
#include <time.h>
void pass_reset() {
    printf("enter phone number\n");
    int ph_no;
    scanf("%d", &ph_no);
     srand(time(0));
    int OTP = (rand() % 900000) + 100000;
    printf("OTP has sent to the phone number");
    int user_OTP;
    for (int attempts=1; attempts<= 3;attempts++) {
        printf("enter the OTP\n");
        scanf("%d",&user_OTP);
      if (user_OTP ==OTP) {
            printf("enter new password\n");
            int user_password,new_password;
            scanf("%d", &user_password);
            printf(" new password\n");
            scanf("%d", &new_password);

            if (user_password ==new_password) {
                printf("password reset successfully\n");
            } else {
                printf("passwords do not match, try again\n");
                pass_reset();
            }
            return;
        } else if (attempts < 3) {
            printf("wrong OTP, %d attempts left\n", 3 - attempts);
        }
    }

    printf("Too many wrong OTP attempts. Wait 5 seconds...\n");
    for (time_t t = time(0); time(0) - t < 5; );
    pass_reset();
}

void main() {
    pass_reset();
}
