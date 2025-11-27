/*Q87: Count spaces, digits, and special characters in a string.
*/
/*
Sample Test Cases:
Input 1:
a b1&2
Output 1:
Spaces=1, Digits=2, Special=1

*/
#include <stdio.h>
void countSpacesDigitsSpecials(char *str) {
    int spaces = 0, digits = 0, specials = 0;
    char c;

    while ((c = *str++) != '\0') {
        if (c == ' ') {
            spaces++;
        } else if (c >= '0' && c <= '9') {
            digits++;
        } else if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            // Do nothing for alphabets
        } else {
            specials++;
        }
    }

    printf("Spaces=%d, Digits=%d, Special=%d\n", spaces, digits, specials);
}
int main() {
    char str[100];
    scanf("%[^\n]s", str);
    countSpacesDigitsSpecials(str);
    return 0;
}