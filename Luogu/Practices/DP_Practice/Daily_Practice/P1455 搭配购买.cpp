#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m,w;
const int maxn=1e4+10;
vector <int> c,d;
int p[maxn],v[maxn];
int num;
int dp[maxn];
bool flag[maxn];
int ans;

class union_find
{
private:
	vector <int> parent;
	vector <int> rank;
	int cnt;
	vector <int> pri;
	vector <int> val;
	
public:
	union_find(const vector <int>& prize,const vector <int>& value):pri(prize),val(value)
	{
		cnt=val.size();
		parent.resize(cnt+10);
		rank.resize(cnt+10,0);
		
		for(int i=1;i<=n;i++)
		{
			parent[i]=i;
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
		int rootx=find(x);
		int rooty=find(y);
		
		if(rank[rootx]>rank[rooty])
		{
			parent[rooty]=rootx;
			pri[rootx]+=pri[rooty];
			val[rootx]+=val[rooty];
		}
		else if(rank[rootx]<rank[rooty])
		{
			parent[rootx]=rooty;
			pri[rooty]+=pri[rootx];
			val[rooty]+=val[rootx];
		}
		else
		{
			parent[rooty]=rootx;
			pri[rootx]+=pri[rooty];
			val[rootx]+=val[rooty];
			rank[rootx]++;
		}
		
		cnt--;
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
	
	int get_prize(int x)
	{
		return pri[find(x)];
	}
	
	int get_value(int x)
	{
		return val[find(x)];
	}
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m>>w;
	c.resize(n+10);
	d.resize(n+10);
	
	for(int i=1;i<=n;i++)
	{
		cin>>c[i]>>d[i];
	}
	
	union_find f(c,d);
	
	for(int i=1;i<=m;i++)
	{
		int u,v;
		cin>>u>>v;
		
		if(!f.check(u,v))
		{
			f.union_set(u,v);
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		int root=f.find(i);
		
		if(!flag[root])
		{
			num++;
			p[num]=f.get_prize(i);
			v[num]=f.get_value(i);
			flag[root]=1;
		}
	}
	
	for(int i=1;i<=num;i++)
	{
		for(int j=w;j>=p[i];j--)
		{
			dp[j]=max(dp[j],dp[j-p[i]]+v[i]);
			ans=max(ans,dp[j]);
		}
	}
	
	cout<<ans;
	
	return 0;
}
