#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int compare_float_strings(const void *a, const void *b) {
    const char *str1 = *(const char **)a;
    const char *str2 = *(const char **)b;
    
    int sign1 = (str1[0] == '-') ? -1 : 1;
    int sign2 = (str2[0] == '-') ? -1 : 1;
    
    if (sign1 != sign2) {
        return sign1 - sign2;
    }
    
    const char *num1 = (str1[0] == '-') ? str1 + 1 : str1;
    const char *num2 = (str2[0] == '-') ? str2 + 1 : str2;
    
    const char *dot1 = strchr(num1, '.');
    const char *dot2 = strchr(num2, '.');
    
    int int_len1 = dot1 ? (dot1 - num1) : strlen(num1);
    int int_len2 = dot2 ? (dot2 - num2) : strlen(num2);
    
    if (int_len1 != int_len2) {
        return sign1 * (int_len1 - int_len2);
    }
    
    int int_cmp = strncmp(num1, num2, int_len1);
    if (int_cmp != 0) {
        return sign1 * int_cmp;
    }
    
    const char *frac1 = dot1 ? dot1 + 1 : "";
    const char *frac2 = dot2 ? dot2 + 1 : "";
    
    int frac_cmp = strcmp(frac1, frac2);
    return sign1 * frac_cmp;
}

int main() {
    char line[100000];
    
    while(fgets(line, sizeof(line), stdin) != NULL)
    {
        char *numbers[1500];
        int count = 0;
        
        char *token = strtok(line, " \n");
        while (token != NULL && count < 1500) {
            numbers[count] = malloc(strlen(token) + 1);
            strcpy(numbers[count], token);
            count++;
            token = strtok(NULL, " \n");
        }
        
        qsort(numbers, count, sizeof(char *), compare_float_strings);
        
        int i;
        for (i = 0; i < count; i++) {
            printf("%s", numbers[i]);
            if (i < count - 1) {
                printf(" ");
            }
            free(numbers[i]);
        }
        printf("\n");
    }
    
    return 0;
}
