#include <stdio.h>

int val = 17;                 // .data
char str[12] = "Hello World"; // .data

void main(void) {
    int newval = 2;           // stack
    char newstr[12] = "Goodbye"; // stack

    printf("%d is at %p\n", val, &val);
    printf("%s is at %p\n", str, str);
    printf("%d is at %p\n", newval, &newval);
    printf("%s is at %p\n", newstr, newstr);
}
