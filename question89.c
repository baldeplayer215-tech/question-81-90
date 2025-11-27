/*Q89: Count frequency of a given character in a string.
*/
/*
Sample Test Cases:
Input 1:
programming
g
Output 1:
2

*/
#include <stdio.h>
int countCharacterFrequency(char *str, char ch) {
    int count = 0;
    char c;

    while ((c = *str++) != '\0') {
        if (c == ch) {
            count++;
        }
    }

    return count;
}
int main() {
    char str[100];
    char ch;

    scanf("%s", str);
    getchar(); // To consume the newline character after the string input
    scanf("%c", &ch);

    int frequency = countCharacterFrequency(str, ch);
    printf("%d\n", frequency);

    return 0;
}
