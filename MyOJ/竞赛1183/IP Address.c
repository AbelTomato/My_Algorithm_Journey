#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX_LINE 1010

bool isValidIPv4Segment(const char *str) {
    if (str == NULL || *str == '\0') {
        return false;
    }
    
    int i;
    for (i = 0; str[i]; i++) {
        if (!isdigit((unsigned char)str[i])) {
            return false;
        }
    }
    
    if (strlen(str) > 1 && str[0] == '0') {
        return false;
    }
    
    if (strlen(str) > 3) {
        return false;
    }
    
    long num = atol(str);
    if (num < 0 || num > 255) {
        return false;
    }
    
    return true;
}

bool is_valid(const char *ip) {
    if (ip == NULL || *ip == '\0') {
        return false;
    }
    
    const char *p = ip;
    int segmentCount = 0;
    char segment[4];
    int segIndex = 0;
    
    while (*p) {
        if (*p == '.') {
            if (segIndex == 0) {
                return false;
            }
            segment[segIndex] = '\0';
            if (!isValidIPv4Segment(segment)) {
                return false;
            }
            segmentCount++;
            if (segmentCount >= 4) {
                return false;
            }
            segIndex = 0;
        } else if (isdigit((unsigned char)*p)) {
            if (segIndex >= 3) {
                return false;
            }
            segment[segIndex++] = *p;
        } else {
            return false;
        }
        p++;
    }
    
    if (segIndex == 0) {
        return false;
    }
    segment[segIndex] = '\0';
    if (!isValidIPv4Segment(segment)) {
        return false;
    }
    segmentCount++;
    
    return segmentCount == 4;
}

int main() {
    char line[MAX_LINE];
    
    while (fgets(line, sizeof(line), stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        
        if (is_valid(line)) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    
    return 0;
}
