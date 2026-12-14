#include <stdio.h>

int isPrime(int n) {
    int i;

    for(i = 2; i < n; i++) {
        if(n % i == 0)
            return 0;
    }

    return n > 1;
}

int main() {
    int n;
    printf("Sakib input the number: ");
    scanf("%d", &n);

    if(isPrime(n))
        printf("Prime");
    else
        printf("Not Prime");

    return 0;
}
