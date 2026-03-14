#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 10

int t;
int n;
int a[maxn][maxn];
int ord[maxn];
int ans;

void dfs()
{
	int sum=0;
	int i,j;
	
	for(i=1;i<=n;i++)
		sum+=a[i][ord[i]];
	ans=(ans<sum ? sum : ans);
	
	for(i=1;i<=n;i++)
	{
		for(j=i+1;j<=n;j++)
		{
			if(a[i][ord[j]]>a[i][ord[i]]&&a[j][ord[i]]>a[j][ord[j]])
			{
				int temp=ord[i];
				ord[i]=ord[j];
				ord[j]=temp;
				dfs();
				temp=ord[i];
				ord[i]=ord[j];
				ord[j]=temp;
			}
		}
	}
}

void solve()
{
	scanf("%d",&n);
	int i,j;
	ans=0;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
			scanf("%d",&a[i][j]);
	}
	
	for(i=1;i<=n;i++)
		ord[i]=i;
		
	dfs();
	
	printf("%d\n",ans);
}

int main()
{
	scanf("%d",&t);
	while(t--)
		solve();
		
	return 0;
}

