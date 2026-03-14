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
const int maxn=4e5+10;
vector <int> edge[maxn];
bool flag[maxn];
int col[maxn];
int ans[maxn];
int x[maxn];

//void dyeing(int c,int u)
//{
//	col[u]=c;
//	
//	for(int v:edge[u])
//	{
//		if(flag[v]||col[v]==c)
//		{
//			continue;
//		}
//		
//		dyeing(c,v);
//	}
//}

void add_edge(int u,int v)
{
	edge[u].push_back(v);
	edge[v].push_back(u);
}

class union_find
{
private:
	vector <int> parent;
	vector <int> rank;
	int cnt;
	
public:
	union_find(const int n):cnt(n)
	{
		parent.resize(n+10);
		rank.resize(n+10,0);
		
		for(int i=0;i<n;i++)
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
		int rtx=find(x);
		int rty=find(y);
		
		if(rank[rtx]>rank[rty])
		{
			parent[rty]=rtx;
		}
		else if(rank[rtx]<rank[rty])
		{
			parent[rtx]=rty;
		}
		else
		{
			parent[rty]=rtx;
			rank[rtx]++;
		}
		
		cnt--;
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
	
	int get_cnt()
	{
		return cnt;
	}
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	union_find f(n);
	
	for(int i=1;i<=m;i++)
	{
		int u,v;
		cin>>u>>v;
		
		add_edge(u,v);
	}
	
	cin>>k;
	for(int i=1;i<=k;i++)
	{
		cin>>x[i];
		flag[x[i]]=1;
	}
	
	for(int u=0;u<n;u++)
	{
		if(!flag[u])
		{
			for(int v:edge[u])
			{
				if(!flag[v])
				{
					if(!f.check(u,v))
					{
						f.union_set(u,v);
					}
				}
			}
		}
	}
	
	for(int i=k;i>=1;i--)
	{
		ans[i]=f.get_cnt()-i;
		
		int u=x[i];
		flag[u]=0;
		for(int v:edge[u])
		{
			if(!flag[v])
			{
				if(!f.check(u,v))
				{
					f.union_set(u,v);
				}
			}
		}
	}
	
	cout<<f.get_cnt()<<"\n";
	
	for(int i=1;i<=k;i++)
	{
		cout<<ans[i]<<"\n";
	}
	
//	int cnt=0;
//	for(int i=0;i<n;i++)
//	{
//		if(!col[i])
//		{
//			cnt++;
//			dyeing(1,i);
//		}
//	}
	
//	cout<<cnt<<"\n";
//	
//	cin>>k;
//	for(int i=1;i<=k;i++)
//	{
//		int x;
//		cin>>x;
//		
//		flag[x]=1;
//		cnt=0;
//		for(int j=0;j<n;j++)
//		{
//			if(!flag[j]&&col[j]!=i+1)
//			{
//				cnt++;
//				dyeing(i+1,j);
//			}
//		}
//		
//		cout<<cnt<<"\n";
//	}
	
	return 0;
}
