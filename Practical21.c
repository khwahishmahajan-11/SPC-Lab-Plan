/* exp21.c - Storage classes: auto, static, register and extern */
#include <stdio.h>

int globalCount = 100;   // defined here, used via extern below

void counter() {
    static int s = 0;    // keeps value between calls
    int a = 0;           // auto: resets each call
    s++; a++;
    printf("static = %d, auto = %d\n", s, a);
}

void useExtern() {
    extern int globalCount;
    printf("extern globalCount = %d\n", globalCount);
}

int main() {
    auto int x = 10;
    register int r = 20;
    printf("auto x = %d, register r = %d\n", x, r);

    counter(); counter(); counter();
    useExtern();
    return 0;
}