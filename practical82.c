#include <stdio.h>
#include <string.h>

int main() {
    char s[205];
    int len, i, start, end, temp;

    fgets(s, sizeof(s), stdin);

    // remove the trailing newline that fgets keeps
    len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
        len--;
    }

    i = 0;
    while (i < len) {
        // start of a word
        start = i;
        while (i < len && s[i] != ' ') {
            i++;
        }
        end = i - 1;   // last character of the word

        // reverse s[start..end] in place
        while (start < end) {
            temp = s[start];
            s[start] = s[end];
            s[end] = temp;
            start++;
            end--;
        }

        i++;   // skip the space
    }

    printf("%s\n", s);
    return 0;
}
