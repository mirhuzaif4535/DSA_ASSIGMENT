#include <stdio.h>

unsigned int ackermann(unsigned int m, unsigned int n) {
    if (m == 0)
        return n + 1;
    else if (m > 0 && n == 0)
        return ackermann(m - 1, 1);
    else
        return ackermann(m - 1, ackermann(m, n - 1));
}

int main() {
    unsigned int m, n;
    printf("Enter m and n (small values, e.g., 2 3): ");
    scanf("%u %u", &m, &n);
    printf("Ackermann(%u, %u) = %u\n", m, n, ackermann(m, n));
    return 0;
}
