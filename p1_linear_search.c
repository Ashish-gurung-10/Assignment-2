#include <stdio.h>

int main() {
    int a[10], n, i, x, count = 0;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Found at index %d\n", i);
            count++;
        }
    }

    printf("Total %d times\n", count);

    return 0;
}
