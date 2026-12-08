/* exp23.c - Find all duplicate elements in an array */
#include <stdio.h>

int main(void)
{
    int arr[50], visited[50] = {0};
    int n, i, j, count, found = 0;

    printf("Enter the number of elements (1-50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Invalid number of elements!\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements:\n");
    for (i = 0; i < n; i++) {
        if (visited[i])
            continue;                       /* already counted */
        count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
                visited[j] = 1;
            }
        }
        if (count > 1) {
            printf("  %d occurs %d times\n", arr[i], count);
            found = 1;
        }
    }
    if (!found)
        printf("  No duplicates found.\n");
    return 0;
}
