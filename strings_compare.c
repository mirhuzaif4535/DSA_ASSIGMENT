#include <stdio.h>

int stringCompare(const char s1[], const char s2[]) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i])
            return s1[i] - s2[i];
        i++;
    }
    return s1[i] - s2[i];
}

int main() {
    char s1[100], s2[100];
    printf("Enter first string: ");
    scanf("%99s", s1);
    printf("Enter second string: ");
    scanf("%99s", s2);

    int cmp = stringCompare(s1, s2);
    if (cmp == 0)
        printf("Strings are equal\n");
    else if (cmp < 0)
        printf("First string is smaller\n");
    else
        printf("First string is greater\n");
    return 0;
}
