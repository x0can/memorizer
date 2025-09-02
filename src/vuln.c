#include <stdio.h>

void vulnerable() {
    char buffer[64];
    printf("Enter some text: ");
    gets(buffer);   // ❌ dangerous!
    printf("You entered: %s\n", buffer);
}

int main() {
    vulnerable();
    return 0;
}
