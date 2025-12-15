#include <stdio.h>

int main() {
    int a, b, sum;
    printf("Enter two numbers: ");
    // Use scanf() to take user input
    scanf("%d %d", &a, &b); 
    sum = a + b;
    printf("Sum = %d\n", sum);
    return 0;
}
