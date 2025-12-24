#include <stdio.h>
// NAME = ANMOL KUMAR SINHA
// ERP - 10222
void printTriangle(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
}
int main() {
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    printTriangle(n);
    return 0;
}

/*output is
Enter number of rows: 5
* 
* *     
* * * 
* * * *
* * * * *
*/