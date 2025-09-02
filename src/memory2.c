#include <stdio.h>

int global_val = 42;    // .data
char msg[] = "Hello";   // .data
int uninit;             // .bss

int main() {
    int local_val = 7;  // stack
    printf("global_val: %d at %p\n", global_val, &global_val);
    printf("msg: %s at %p\n", msg, msg);
    printf("uninit: %d at %p\n", uninit, &uninit);
    printf("local_val: %d at %p\n", local_val, &local_val);
    return 0;
}
