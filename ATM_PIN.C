#include<stdio.h>
//NAME = ANMOL KUMAR SINHA
//ERP - 10222
int main() {
    int pin = 2563;
    int entered_pin;

    printf("enter your pin: ");
    scanf("%d", &entered_pin);

    if(entered_pin == pin) {
        printf("pin is correct\n");
    } else {
        printf("pin is incorrect\n");
    }
    return 0;
}

/*output is
enter your pin: 2563
pin is correct
*/