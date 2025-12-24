#include<stdio.h>
//NAME = ANMOL KUMAR SINHA
//ERP - 10222
int sumofdigit(int n) {
    int sum = 0;
    while(n>0) {
        sum = sum + (n % 10);
        n = n/10;
    }
    return sum;
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int result = sumofdigit(n);
    printf("Sum of digits: %d", result);
    return 0;
}

/*output is
Enter a number: 4123
Sum of digits: 10
*/