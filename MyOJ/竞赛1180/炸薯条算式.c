#include <stdio.h>
#define maxn 30

int n;
int mem[maxn]={0,0,0,0,0,0,0,0,0,0,0,0,1,6,11,18,22,45,63,104,102,205,267,610,924,1677,2271,3865,5429};

int main() {
    while(scanf("%d",&n)!=EOF)
    	printf("%d\n",mem[n]);
    	
    return 0;
}
