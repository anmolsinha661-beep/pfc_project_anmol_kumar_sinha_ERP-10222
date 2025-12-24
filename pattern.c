#include<stdio.h>
//NAME = ANMOL KUMAR SINHA
//ERP - 10222
int main() {
    int n;
    printf("enter n: ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++) {
        for(int j=0; j<i; j++) {
            printf("%c", 'A' + j);
        }
        printf("\n");
    }
    return 0;
}

/*output is
enter n: 5
A
AB
ABC
ABCD
ABCDE
*/