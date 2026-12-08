/* exp02.c - Printing "Hello, C!" with comments and main() experiments */
#include <stdio.h>

/* Multi-line comment:
   main() is the entry point of every C program.
   argc = number of command line arguments, argv = the arguments. */
int main(int argc, char *argv[])
{
    // Single-line comment: ignored by the compiler
    printf("Hello, C!\n");
    printf("Escape sequences: Tab\there, \"quoted\" text, backslash \\\n");
    printf("Program name    : %s\n", argv[0]);
    printf("Arguments given : %d\n", argc - 1);
    return 0;
}
