#include <stdio.h>

void stringConcat(char dest[], const char src[]) {
    int i = 0, j = 0;
    while (dest[i] != '\0') i++;
    while (src[j] != '\0') {
        dest[i++] = src[j++];
    }
    dest[i] = '\0';
}

int main() {
    char str1[200] = "Hello, ";
    char str2[100] = "World!";
    stringConcat(str1, str2);
    printf("Concatenated string: %s\n", str1);
    return 0;
}
