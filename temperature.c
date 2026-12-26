#include <stdio.h>

int main(void)
{
    int choice;
    float c, f;

    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter choice: ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    if (choice == 1) {
        printf("Enter Celsius: ");
        if (scanf("%f", &c) != 1) {
            printf("Invalid input\n");
            return 1;
        }
        f = c * 9.0f / 5.0f + 32.0f;   /* 9/5 in integers would give 1 */
        printf("%.2f C = %.2f F\n", c, f);
    } else if (choice == 2) {
        /* TODO: read f, convert, print */
    } else {
        printf("Invalid choice\n");
    }
    return 0;
}
