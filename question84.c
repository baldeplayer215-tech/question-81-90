/*Q84: Convert a lowercase string to uppercase without using built-in functions.
*/
/*
Sample Test Cases:
Input 1:
hello
Output 1:
HELLO

*/
#include <stdio.h>
void toUpperCase(char *str) {
    char *ptr = str;
    while (*ptr != '\0') {
        if (*ptr >= 'a' && *ptr <= 'z') {
            *ptr = *ptr - ('a' - 'A');
        }
        ptr++;
    }
}

int main() {
    char str[100];
    scanf("%s", str);
    toUpperCase(str);
    printf("%s\n", str);
    return 0;
}
