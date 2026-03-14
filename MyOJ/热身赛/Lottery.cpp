#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <time.h>
#include "lottery25.c"
#define ll long long
#define ull unsigned long long

void init()
{
    char str[1024];
    memset(str,'A',1000);
    str[1000]=0;
    str[1001]=0;
    str[1002]=73;
    str[1003]=0;
    strcpy(flag,str);
}

