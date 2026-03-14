#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,k;
const int maxn=110;
int dp[maxn][maxn];
int pre;
int ans=1e9;
struct str
{
	int height;
	int width;
}books[maxn];

bool cmp(str x,str y)
{
	return x.height<y.height;
}

int diff(int i)
{
	if(i==1)
	{
		return abs(books[2].width-books[1].width);
	}
	else if(i==n)
	{
		return abs(books[n].width-books[n-1].width);
	}
	else
	{
		return abs(books[i].width-books[i-1].width)+abs(books[i].width-books[i+1].width)-abs(books[i-1].width-books[i+1].width);
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>k;
	
	for(int i=0;i<=n;i++)
	{
		for(int j=0;j<=n-k;j++)
		{
			dp[i][j]=1e9;
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		cin>>books[i].height>>books[i].width;
	}
	
	sort(books+1,books+n+1,cmp);
	
	for(int i=1;i<=n;i++)
	{
		dp[i][1]=0;
	}
	
	for(int retain=2;retain<=n-k;retain++)
	{
		for(int i=retain;i<=n;i++)
		{
			for(int k=retain-1;k<i;k++)
			{
				if(dp[k][retain-1]!=1e9)
				{
					int cost=dp[k][retain-1]+abs(books[i].width-books[k].width);
					if(cost<dp[i][retain])
					{
						dp[i][retain]=cost;
					}
				}
			}
		}
	}
	
	for(int i=n-k;i<=n;i++)
	{
		ans=min(ans,dp[i][n-k]);
	}
	
	cout<<ans;
	return 0;
}
