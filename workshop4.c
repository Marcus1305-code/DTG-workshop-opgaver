#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/* This function should return 1 if x is prime and 0 otherwise */
int isPrime(int x){
    if (x <= 1) {
        return 0;
    }
    int squared = sqrt(x);
    squared += 1;
    for (int i = 2; i < squared; i++) {
        if (x % i == 0) {
            return 0;
        }
    }
    return 1;
}

/* This function should return 1 if gcd(x,2)=1 and 0 otherwise */
int isGcd1(int x){
    /*
    int temp = x;
    int div, n;
    div = temp / 2;
    n = div * 2;
    x = x-n;
    if (x == 1) {
        return 1;
    }
    return 0;
    */
    if (x % 2 == 0) {
        return 0;
    }
    return 1;
}

/* This function should return 1 if 9^x-2 mod 5 = 2 and 0 otherwise */
    //skal laves lidt om på
int is2mod5(int x){
    int sum = 1;

    for (int i = 1; i <= x; i++) {
        sum = sum * 9 % 5;
    }
    // pluser 5 for at være sikker på ikke at få et engativ tal
    sum = (sum - 2 + 5) % 5;
    if (sum == 2) {
        return 1;
    }
    return 0;
}


int main(void){
    int x;
    int p, q, r;

    printf("What number do you want to test?\n");
    scanf("%d", &x);
    printf("x is %d\n", x);

    p = isPrime(x);
    q = isGcd1(x);
    r = is2mod5(x);

    if ((p && !r) || !(p || !q || r) || (!p && !q && r)){
        printf("You have found a valid x\n");
        printf("p is %d, q is %d, and r is %d\n", p,q,r);
    } else {
        printf("Try again!\n");
    }

    return EXIT_SUCCESS;
}