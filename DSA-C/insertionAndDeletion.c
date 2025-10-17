#include <stdio.h>

void main() {
    int a[10], n, i, j, key, ch, ins, del, pos, k, flag = 0;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter the elements of array: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("\nArray is:\n");
    for (i = 0; i < n; i++) {
        printf("%d\t", a[i]);
    }

    printf("\nSelect the array operation to be performed: \n");
    printf("Insertion-1\nDeletion-2\nTraversal-3");
    scanf("%d", &ch);

    switch (ch) {
        case 1:
            printf("\nEnter the element to be inserted: ");
            scanf("%d", &ins);
            printf("\nEnter the position: ");
            scanf("%d", &pos);
            for (j = n; j > pos - 1; j--) {
                a[j] = a[j - 1];
            }
            a[pos - 1] = ins;
            n++;
            printf("\nNew array is:\n");
            for (i = 0; i < n; i++) {
                printf("%d\t", a[i]);
            }
            break;

        case 2:
            printf("\nEnter the element to be deleted: ");
            scanf("%d", &del);
            for (i = 0; i < n; i++) {
                if (del == a[i]) {
                    // Shift elements after the deleted element
                    for (j = i; j < n - 1; j++) {
                        a[j] = a[j + 1];
                    }
                    n--;
                    printf("\nArray after deletion:\n");
                    for (j = 0; j < n; j++) {
                        printf("%d\t", a[j]);
                    }
                    break;
                }
            }
            if (i == n) {
                printf("\nElement not found in the array.");
            }
            break;

        case 3:
            printf("\nArray traversal:\n");
            for (i = 0; i < n; i++) {
                printf("%d\t", a[i]);
            }
            break;

        default:
            printf("\nInvalid choice.");
    }
}