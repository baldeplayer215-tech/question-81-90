/*Q85: Reverse a string.
*/
/*
Sample Test Cases:
Input 1:
abcd
Output 1:
dcba

*/
#include <stdio.h> 


void reverseString(char str[]) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }

    for (int i = 0; i < length / 2; i++) {
        char temp = str[i];
        str[i] = str[length - i - 1];
        str[length - i - 1] = temp;
    }
}

int main() {
    char str[100];
    scanf("%s", str);

    reverseString(str);

    printf("%s\n", str);

    return 0;
}