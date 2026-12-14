#include <stdio.h>
#include <stdbool.h>

int main() {
    int num;
    bool is_prime = true;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num <= 1) {
        is_prime = false;
    } else if (num == 2) {
        is_prime = true;
    } else if (num % 2 == 0) {
        is_prime = false;
    } else {
        for (int i = 3; i * i <= num; i += 2) {
            if (num % i == 0) {
                is_prime = false;
                break;
            }
        }
    }

    if (is_prime) {
        printf("%d is a prime number.\n", num);
    } else {
        printf("%d is not a prime number.\n", num);
    }

    return 0;
}
