#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 20

char line[maxn];
int a[maxn]={7,9,10,5,8,4,2,1,6,3,7,9,10,5,8,4,2};
char ans[maxn]={'1','0','X','9','8','7','6','5','4','3','2'};

int main()
{
	while(fgets(line,sizeof(line),stdin)!=NULL)
	{
		line[strcspn(line,"\n")]='\0';
		int i,len=strlen(line);
		int sum=0;
		
		for(i=0;i<len-1;i++)
			sum+=(line[i]-'0')*a[i];
		sum%=11;
		
		if(ans[sum]==line[len-1])
			printf("1\n");
		else
			printf("0\n");
	}
	
	return 0;
}

