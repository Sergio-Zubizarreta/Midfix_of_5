#include <stdio.h>
#include <string.h>

int main(void) {

    char s[100];      // buffer for string input
    char result[6];   // buffer for string output

    // Read input string (assumes no spaces)
    scanf("%99s", s);

    int len = strlen(s);
    int start = (len - 5) / 2;
    int i;

    // Copy the middle five characters to result
    for(i = 0; i < 5; ++i) {
        result[i] = s[start + i];
    }
    result[5] = '\0'; // Null-terminate the result string

    printf("Midfix: %s\n", result);

    return 0;
}
