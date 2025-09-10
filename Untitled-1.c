#include <stdio.h> //includes printf() and scanf()

int main(void)
{ // START

    float r; // create a real number
    int i;   // create an integer

    scanf("%f", &r); // recieve a real number from user and put into r
                     //(the number must be typed as 323.1032; floating point)
    scanf("%d", &i); // recieve an ineteger number from user and put into i
                     //(the number will be interpreted as decimal (no binal octal etc)

    printf("%f", r); // print the value of r in the form of floating point
    printf("%d", i); // print the value of i in decimal form (not hexadecimal e.g.)

    return 0; // end of program (STOP)
}