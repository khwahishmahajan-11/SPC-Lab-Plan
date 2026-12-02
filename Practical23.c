/* exp23.c - Find all duplicate elements in an array */
#include <stdio.h>

int main() {
    int n, arr[100];
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Duplicates: ");
    int found = 0;
    for (int i = 0; i < n; i++) {
        int seenBefore = 0;
        for (int k = 0; k < i; k++)
            if (arr[k] == arr[i]) { seenBefore = 1; break; }
        if (seenBefore) continue;   // already reported

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}