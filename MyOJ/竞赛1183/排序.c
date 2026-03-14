//#include <stdio.h>
//#include <stdbool.h>
//#include <math.h>
//#include <string.h>
//#include <stdlib.h>
//#define ll long long
//#define ull unsigned long long
//#define maxn 10010
//
//int a[maxn];
//int n;
//
//int cmp(const void *a,const void *b)
//{
//	return *(int*)b-*(int*)a;
//}
//
//int main()
//{
//	while(scanf("%d",&a[1])!=EOF)
//	{
//		int cnt=2;
//		while(scanf("%d",&a[cnt])!=EOF)
//			cnt++;
//			
//		qsort(a+1,cnt-1,sizeof(int),cmp);
//		
//		int i;
//		for(i=1;i<cnt;i++)
//		{
//			printf("%d",a[i]);
//			if(i<cnt-1)
//				printf(" ");
//		}
//		
//		printf("\n");
//	}
//	
//	return 0;
//}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmp(const void *a, const void *b) {
    return *(int*)b - *(int*)a;
}

int main() {
    int a[10010];
    int cnt;
    char line[100000];
    char *token;
    
    while(fgets(line, sizeof(line), stdin) != NULL) {
        cnt = 0;
        token = strtok(line, " \t\n");
        
        while(token != NULL) {
            a[++cnt] = atoi(token);
            token = strtok(NULL, " \t\n");
        }
        
        if(cnt == 0) continue;
        
        qsort(a + 1, cnt, sizeof(int), cmp);
        
        int i;
        for(i = 1; i <= cnt; i++) {
            printf("%d", a[i]);
            if(i < cnt) printf(" ");
        }
        printf("\n");
    }
    
    return 0;
}

