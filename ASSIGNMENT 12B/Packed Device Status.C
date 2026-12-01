#include <stdio.h>

struct Device {
    unsigned int power : 1;
    unsigned int mode : 2;
    unsigned int error : 1;
    unsigned int battery : 4;
};

int main() {
    struct Device d;
    unsigned int p, m, e, b;

    printf("Power (0-1): ");
    scanf("%u", &p);

    printf("Mode (0-3): ");
    scanf("%u", &m);

    printf("Error (0-1): ");
    scanf("%u", &e);

    printf("Battery (0-15): ");
    scanf("%u", &b);

    if (p > 1 || m > 3 || e > 1 || b > 15) {
        printf("Invalid input\n");
        return 1;
    }

    d.power = p;
    d.mode = m;
    d.error = e;
    d.battery = b;

    printf("\nPower = %u", d.power);
    printf("\nMode = %u", d.mode);
    printf("\nError = %u", d.error);
    printf("\nBattery = %u\n", d.battery);

    return 0;
}