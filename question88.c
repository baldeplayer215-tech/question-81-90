/*Q88: Replace spaces with hyphens in a string.
*/
/*
Sample Test Cases:
Input 1:
hello world
Output 1:
hello-world

*/
#include <stdio.h>
void replaceSpacesWithHyphens(char *str) {
    char *ptr = str;
    while (*ptr != '\0') {
        if (*ptr == ' ') {
            *ptr = '-';
        }
        ptr++;
    }
}
int main() {
    char str[100];
    scanf("%[^\n]s", str);
    replaceSpacesWithHyphens(str);
    printf("%s\n", str);
    return 0;
}