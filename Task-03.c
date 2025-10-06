//Task 03
#include <stdio.h>

int main() {
    int num, even = 0, odd = 0;

    printf("Enter 10 integers:\n");
    for (int i = 1; i <= 10; i++) {
        scanf("%d", &num);
        if (num % 2 == 0)
            even++;
        else
            odd++;
    }

    printf("Even numbers = %d\n", even);
    printf("Odd numbers = %d\n", odd);

    return 0;
}
