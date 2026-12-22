#include <stdio.h>

void stringCopy(char dest[], const char src[]) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

int main() {
    char src[100] = "OpenAI & Gemini";
    char dest[100];
    stringCopy(dest, src);
    printf("Copied string: %s\n", dest);
    return 0;
}
