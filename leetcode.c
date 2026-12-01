
#include <stdio.h>

int main() {
    int n, i, count = 0;
    printf("enter number of node:\n");
    scanf("%d", &n);

    int num[n];

    for (i = 0; i < n; i++) {
            printf("enter value:");
        scanf("%d", &num[i]);
    }

    while (n > 1) {
        int sorted = 1;


        for (i = 0; i < n - 1; i++) {
            if (num[i] > num[i + 1]) {
                sorted = 0;
                break;
            }
        }

        if (sorted == 1) {
            break;
        }


        int min = num[0] + num[1];
        int pos = 0;

        for (i = 1; i < n - 1; i++) {
            int sum = num[i] + num[i + 1];

            if (sum < min) {
                min = sum;
                pos = i;
            }
        }


        num[pos] = min;


        for (i = pos + 1; i < n - 1; i++) {
            num[i] = num[i + 1];
        }

        n--;
        count++;
    }

    printf("%d\n", count);

    return 0;
}


