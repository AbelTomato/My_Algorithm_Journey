#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 20

int n;
char c[maxn];
char line[maxn];

int main()
{
	int i;
	while(scanf("%d",&n)!=EOF)
	{
		int cur=0;
		scanf("%s",line);
		
		for(i=0;i<n;i++)
		{
			char a=line[i];
			
			if(a!='('&&a!=')')
				continue;
				
			if(a=='(')
				c[++cur]='(';
			else
			{
				if(cur==0||c[cur]!='(')
					c[++cur]=')';
				else
					cur--;
			}
		}
		
		if(cur==0)
			printf("Yes\n");
		else
			printf("No\n");
	}
	
	return 0;
}

