/*Q83: Count vowels and consonants in a string.
*/
/*
Sample Test Cases:
Input 1:
hello
Output 1:
Vowels=2, Consonants=3

*/
#include <stdio.h>
    
void countVowelsAndConsonants(char *str) {
    int vowels = 0, consonants = 0;
    char c;
    
    while ((c = *str++) != '\0') {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            vowels++;
        } else if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            consonants++;
        }
    }
    
    printf("Vowels=%d, Consonants=%d\n", vowels, consonants);
}

int main() {
    char str[100];
    scanf("%s", str);
    countVowelsAndConsonants(str);
    return 0;
}