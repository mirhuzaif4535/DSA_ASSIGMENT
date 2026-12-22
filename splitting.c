#include <stdio.h>

int main() {
    int n, split;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter split index (0 to %d): ", n);
    scanf("%d", &split);
    if (split < 0 || split > n) {
        printf("Invalid split index!\n");
        return 1;
    }

    printf("First half: ");
    for (int i = 0; i < split; i++)
        printf("%d ", arr[i]);
    printf("\nSecond half: ");
    for (int i = split; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
