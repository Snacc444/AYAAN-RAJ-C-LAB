#include <stdio.h>

int square(int n) {
    return n * n;
}

int cube(int n) {
    return n * n * n;
}

int factorial(int n) {
    int f = 1;

    for (int i = 1; i <= n; i++)
        f *= i;

    return f;
}

int main() {
    int (*functions[3])(int) = {
        square,
        cube,
        factorial
    };

    int n;

    printf("Enter number: ");
    scanf("%d", &n);

    printf("Square = %d\n", functions[0](n));
    printf("Cube = %d\n", functions[1](n));
    printf("Factorial = %d\n", functions[2](n));

    return 0;
}