#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m,k;
const int maxn=2e4+10;

class union_find
{
private:
	vector <int> parent;
	vector <int> rank;
	int cnt;
	vector <int> num;
	
public:
	union_find(int n):cnt(n)
	{
		parent.resize(n+10);
		rank.resize(n+10,0);
		num.resize(n+10);
		
		for(int i=1;i<=n;i++)
		{
			parent[i]=i;
			num[i]=1;
		}
	}
	
	int find(int x)
	{
		if(parent[x]!=x)
		{
			parent[x]=find(parent[x]);
		}
		
		return parent[x];
	}
	
	void union_set(int x,int y)
	{
		int rtx=find(x);
		int rty=find(y);
		
		if(rank[rtx]>rank[rty])
		{
			parent[rty]=rtx;
			num[rtx]+=num[rty];
		}
		else if(rank[rtx]<rank[rty])
		{
			parent[rtx]=rty;
			num[rty]+=num[rtx];
		}
		else
		{
			parent[rty]=rtx;
			num[rtx]+=num[rty];
			rank[rtx]++;
		}
		
		cnt--;
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
	
	int siz(int x)
	{
		return num[find(x)];
	}
};

bool dp[maxn];
int v[maxn];
int t;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m>>k;
	union_find f(n);
	
	for(int i=1;i<=k;i++)
	{
		int u,v;
		cin>>u>>v;
		
		if(!f.check(u,v))
		{
			f.union_set(u,v);
		}
	}
	
	int maxv=0;
	
	for(int i=1;i<=n;i++)
	{
		if(f.find(i)==i)
		{
			v[++t]=f.siz(i);
			maxv=max(maxv,v[t]);
		}
	}
	
	int ans=0;
	
//	for(int i=1;i<=t;i++)			悼念91分诡异dp	
//	{
//		for(int j=n;j>=v[i];j--)
//		{
//			int num1=abs(dp[j]-m);
//			int num2=abs(dp[j-v[i]]+v[i]-m);
//			
//			if(num2<num1)
//			{
//				dp[j]=dp[j-v[i]]+v[i];
//			}
//			else if(num2==num1)
//			{
//				dp[j]=min(dp[j],dp[j-v[i]]+v[i]);
//			}
//			
//			ans=max(ans,dp[j]);
//		}
//	}
	
	dp[0]=true;
	for(int i=1;i<=t;i++)
	{
		for(int j=n;j>=v[i];j--)
		{
			if(dp[j-v[i]])
			{
				dp[j]=true;
			}
		}
	}
	
	int min_diff=n+10;
	for(int i=0;i<=n;i++)
	{
		if(dp[i])
		{
			int diff=abs(i-m);
			if(diff<min_diff)
			{
				min_diff=diff;
				ans=max(ans,i);
			}
			else if(diff==min_diff)
			{
				ans=min(ans,i);
			}
		}
	}
	
	cout<<ans;
	
	return 0;
}
