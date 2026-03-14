#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m,p,q;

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
	
	int get_num(int x)
	{
		return num[x];
	}
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m>>p>>q;
	union_find boys(n),girls(m);
	
	for(int i=1;i<=p;i++)
	{
		int x,y;
		cin>>x>>y;
		
		if(!boys.check(x,y))
		{
			boys.union_set(x,y);
		}
	}
	
	for(int i=1;i<=q;i++)
	{
		int x,y;
		cin>>x>>y;
		
		if(!girls.check(-x,-y))
		{
			girls.union_set(-x,-y);
		}
	}
	
	cout<<min(boys.get_num(boys.find(1)),girls.get_num(girls.find(1)));
	
	return 0;
}
