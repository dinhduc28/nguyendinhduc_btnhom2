#include <stdio.h>

int main() {
    int count = 0;  
    int n = 2;      

    printf("10 so hoan hao dau tien la:\n");

    while (count < 10) {
        int sum = 0;

        
        for (int i = 1; i <= n / 2; i++) {
            if (n % i == 0) {
                sum += i;
            }
        }

        
        if (sum == n) {
            printf("%d ", n);
            count++;
        }

        n++;
    }

    printf("\n");
    return 0;
}

