#include <stdio.h>
#include <stdbool.h>

int main() {
    int n;
    printf("Enter the number of prime numbers to generate: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    int primes[n]; // Array to store the first n primes
    int count = 0, num = 2;

    while (count < n) {
        bool is_prime = true;
        if (num < 2) {
            is_prime = false;
        } else {
            for (int i = 2; i * i <= num; i++) {
                if (num % i == 0) {
                    is_prime = false;
                    break;
                }
            }
        }

        if (is_prime) {
            primes[count] = num;
            count++;
        }
        num++;
    }

    printf("First %d prime numbers: ", n);
    for (int i = 0; i < n; i++) {
        printf("%d ", primes[i]);
    }
    printf("\n");

    return 0;
}
