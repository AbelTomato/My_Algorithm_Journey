#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=1e5+10;
struct event
{
	int x,y,t;
}road[maxn];

bool cmp(event a,event b)
{
	return a.t<b.t;
}

class union_find
{
private:
	vector <int> parent;
	vector <int> rank;
	int cnt;
	vector <int> num;
	
public:
	union_find(const int n):cnt(n)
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
	
	int get_num(int x)
	{
		return num[find(x)];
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
		cin>>road[i].x>>road[i].y>>road[i].t;
	}
	
	sort(road+1,road+m+1,cmp);
	
	for(int i=1;i<=m;i++)
	{
		int x=road[i].x;
		int y=road[i].y;
		int t=road[i].t;
		
		if(!f.check(x,y))
		{
			f.union_set(x,y);
			
			if(f.get_num(1)==n)
			{
				cout<<t;
				return 0;
			}
		}
	}
	
	cout<<-1;
	
	return 0;
}
