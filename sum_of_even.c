#include <stdio.h>
//NMAE = ANMOL KUMAR SINHA
//ERP - 10222
int main() {
    int i, n, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            continue;   
        }
        sum = sum + i;  
    }
    printf("Sum of even numbers = %d", sum);
    return 0;
}
/*output is
Enter a number: 16
Sum of even numbers = 72
*/