#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 20

int dp[maxn][maxn];
int n,m;

int main()
{
	int i,j;
	dp[1][1]=1;
	
	while(scanf("%d%d",&n,&m)!=EOF)
	{
		for(i=1;i<=n;i++)
		{
			for(j=1;j<=m;j++)
			{
				if(!dp[i][j])
				{
					if(i-1>=1)
						dp[i][j]+=dp[i-1][j];
					if(j-1>=1)
						dp[i][j]+=dp[i][j-1];
				}
			}
		}
		
		printf("%d\n",dp[n][m]);
	}
	
	return 0;
}

