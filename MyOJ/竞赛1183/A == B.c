#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char a[40000], b[40000];

void pop(char *s) {
    int i, len = strlen(s) - 1;
    for (i = len; i >= 0; i--) {
        if (s[i] == '0')
            len--;
        else
            break;
    }
    if (s[i] == '.')
        len--;
    s[len + 1] = '\0';
}

void remove_leading_zeros(char *s) {
    int i = 0, j = 0, len = strlen(s);
    int has_decimal = 0;
    
    for (i = 0; i < len; i++) {
        if (s[i] == '.') {
            has_decimal = 1;
            break;
        }
    }
    
    i = 0;
    while (s[i] == '0' && i < len - 1 && s[i + 1] != '.') {
        i++;
    }
    
    if (i == len || (i == len - 1 && s[len - 1] == '0')) {
        s[0] = '0';
        s[1] = '\0';
        return;
    }
    
    j = 0;
    while (i < len) {
        s[j++] = s[i++];
    }
    s[j] = '\0';
}

int main() {
    int i;
    while (scanf("%s %s", a, b) != EOF) {
        remove_leading_zeros(a);
        remove_leading_zeros(b);
        
        for (i = 0; i < strlen(a); i++) {
            if (a[i] == '.') {
                pop(a);
                break;
            }
        }
        for (i = 0; i < strlen(b); i++) {
            if (b[i] == '.') {
                pop(b);
                break;
            }
        }
        
        remove_leading_zeros(a);
        remove_leading_zeros(b);
        
        if (strcmp(a, b) == 0)
            printf("YES\n");
        else
            printf("NO\n");
    }
    return 0;
}
