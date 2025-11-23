#include <stdio.h>
#include <string.h>
int main() {
    char s[100];
    printf("Enter a string: ");
    scanf("%s", s);
    int l = 0, h = strlen(s) - 1, flag = 0;
    while (l < h) {
        if (s[l++] != s[h--]) { flag = 1; break; }
    }
    if (flag) printf("Not Palindrome");
    else printf("Palindrome");
    return 0;
}
