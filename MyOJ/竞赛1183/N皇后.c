#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 20

int n;
bool flag[maxn][maxn];
bool col[maxn];
int ans;

void dfs(int line)
{
	int i,j,k;
	
	if(line==n+1)
	{
		ans++;
		if(ans<=3)
		{
			for(i=1;i<=n;i++)
			{
				for(j=1;j<=n;j++)
				{
					if(flag[i][j])
					{
						printf("%d ",j);
						break;
					}
				}
			}
			printf("\n");
		}
	}
	
	for(i=1;i<=n;i++)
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
		while(j>=1&&k<=n)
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
	scanf("%d",&n);
	dfs(1);
	
	printf("%d",ans);
	
	return 0;
}

