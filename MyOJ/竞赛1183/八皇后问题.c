#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 10

bool flag[maxn][maxn];
bool col[maxn];
int ans[100][10];
int cnt;
int n;

void dfs(int line)
{
	int i,j,k;
	
	if(line==9)
	{
		cnt++;
		for(i=1;i<=8;i++)
		{
			for(j=1;j<=8;j++)
			{
				if(flag[i][j])
				{
					ans[cnt][i]=j;
					break;
				}
			}
		}
		
		return;
	}
	
	for(i=1;i<=8;i++)
	{
		if(col[i])
			continue;
			
		bool is_valid=true;
		j=line-1,k=i-1;
		while(j>=1&&k>=1)
		{
			if(flag[j][k])
			{
				is_valid=false;
				break;
			}
			j--,k--;
		}
		if(!is_valid)
			continue;
		j=line-1,k=i+1;
		while(j>=1&&k<=8)
		{
			if(flag[j][k])
			{
				is_valid=false;
				break;
			}
			j--,k++;
		}
		if(!is_valid)
			continue;
			
		flag[line][i]=true;
		col[i]=true;
		dfs(line+1);
		flag[line][i]=false;
		col[i]=false;
	}
}

int main()
{
	dfs(1);
	
	while(scanf("%d",&n)!=EOF)
	{
		printf("%d: ",n);
		int i;
		for(i=1;i<=8;i++)
			printf("%d",ans[n][i]);
		printf("\n");
	}
	
	return 0;
}

