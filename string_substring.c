#include <stdio.h>
#include <string.h>

int findSubstring(const char str[], const char sub[]) {
    int n = strlen(str);
    int m = strlen(sub);
    for (int i = 0; i <= n - m; i++) {
        int j;
        for (j = 0; j < m; j++) {
            if (str[i + j] != sub[j])
                break;
        }
        if (j == m)
            return i;
    }
    return -1;
}

int main() {
    char str[] = "Data Structures in C";
    char sub[] = "Structures";
    int idx = findSubstring(str, sub);
    if (idx != -1)
        printf("Substring found at index %d\n", idx);
    else
        printf("Substring not found\n");
    return 0;
}
