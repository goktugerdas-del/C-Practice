#include <stdio.h>

int main(void) {
    int satir = 5,i, j, k;

    for (i = 1; i <= satir; i++) {
        
        for (j = 1; j <= satir - i; j++) {
            printf(" ");
        }
        for (k = 1; k <= i; k++) {
            printf(" *");
        }
            printf("\n");
    }

    return 0;
}
