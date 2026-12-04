/* Q: Write a simple C program to print "Hello, C!" on the screen. Include comments, experiment with main() function and basic syntax. Compile and run the program. */

#include <stdio.h>

int main(int argc, char *argv[])
{
    printf("Hello, C!\n");
    printf("Number of command-line arguments: %d\n", argc);
    printf("Program name: %s\n", argv[0]);
    return 0;
}
