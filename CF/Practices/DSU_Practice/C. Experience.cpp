#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int n,m;
const int maxn=2e5+10;
string op;

class union_find
{
private:
	int cnt;
	vector <int> parent;
	vector <int> rank;
	vector <int> add;
	vector <int> delta;
	
public:
	union_find(const int n):cnt(n)
	{
		parent.resize(n+10);
		rank.resize(n+10,1);
		add.resize(n+10,0);
		delta.resize(n+10,0);
		
		for(int i=1;i<=n;i++)
		{
			parent[i]=i;
		}
	}
	
	int find(int x)
	{
		if(parent[x]!=x)
		{
			int rt=find(parent[x]);
			delta[x]+=delta[parent[x]];
			parent[x]=rt;
		}
		
		return parent[x];
	}
	
	void union_set(int x,int y)
	{
		int fx=find(x),fy=find(y);
		
		if(fx==fy)
			return;
		
		if(rank[fx]<rank[fy])
			swap(fx,fy);
		
		parent[fy]=fx;
		rank[fx]+=rank[fy];
		delta[fy]=add[fy]-add[fx];
		cnt--;
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
	
	int get_weight(int x)
	{
		int fx=find(x);
		
		return add[fx]+delta[x];
	}
	
	void add_weight(int x,int val)
	{
		int fx=find(x);
		
		add[fx]+=val;
	}
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	union_find f(n);
	
	while(m--)
	{
		cin>>op;
		if(op=="add")
		{
			int x,val;
			cin>>x>>val;
			f.add_weight(x,val);
		}
		else if(op=="join")
		{
			int x,y;
			cin>>x>>y;
			f.union_set(x,y);
		}
		else
		{
			int x;
			cin>>x;
			cout<<f.get_weight(x)<<"\n";
		}
	}
	
	return 0;
}
