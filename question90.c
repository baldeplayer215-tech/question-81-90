/*Q90: Toggle case of each character in a string.
*/
/*
Sample Test Cases:
Input 1:
Hello
Output 1:
hELLO

*/
#include <stdio.h>
void toggleCase(char *str) {
    char *ptr = str;
    while (*ptr != '\0') {
        if (*ptr >= 'a' && *ptr <= 'z') {
            *ptr = *ptr - ('a' - 'A');
        } else if (*ptr >= 'A' && *ptr <= 'Z') {
            *ptr = *ptr + ('a' - 'A');
        }
        ptr++;
    }
}
int main() {
    char str[100];
    scanf("%s", str);
    toggleCase(str);
    printf("%s\n", str);
    return 0;
}   