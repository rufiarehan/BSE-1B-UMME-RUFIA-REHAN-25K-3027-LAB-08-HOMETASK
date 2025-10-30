#include <stdio.h>

int main() {
    int i, j, k;
    int n = 5;

    for (i = 1; i <= n; i++) {
        int a = 2 * i - 1;
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (k = 1; k <= a; k++)
            printf("*");
        for (j = 1; j <= n - i; j++)
            printf(" ");

        printf("   |   ");
        
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (k = 1; k <= a; k++)
            printf("%d", k);
        for (j = 1; j <= n - i; j++)
            printf(" ");

        printf("   |   "); 
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (k = 1; k <= a; k++)
            printf("%c", 'A' + k - 1);
        for (j = 1; j <= n - i; j++)
            printf(" ");

        printf("\n");
    }

    return 0;
}

