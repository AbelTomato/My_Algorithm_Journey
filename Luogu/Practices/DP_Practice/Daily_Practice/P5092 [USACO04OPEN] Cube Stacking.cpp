#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int p;
const int maxn=3e4;

class union_find
{
private:
	int cnt;
	vector <int> parent;
	vector <int> siz;
	vector <int> dis;
	
public:
	union_find(const int n):cnt(n)
	{
		parent.resize(n+10);
		siz.resize(n+10,1);
		dis.resize(n+10,0);
		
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
			dis[x]+=dis[parent[x]];
			parent[x]=rt;
		}
		
		return parent[x];
	}
	
	void union_set(int x,int y)
	{
		int rtx=find(x);
		int rty=find(y);
		
		if(rtx!=rty)
		{
			parent[rtx]=rty;
			dis[rtx]=siz[rty];
			siz[rty]+=siz[rtx];
		}
	}
	
	int get_num(int x)
	{
		find(x);
		return dis[x];
	}
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	union_find f(maxn);
	cin>>p;
	
	while(p--)
	{
		char op;
		cin>>op;
		
		if(op=='M')
		{
			int x,y;
			cin>>x>>y;
			
			f.union_set(x,y);
		}
		else
		{
			int x;
			cin>>x;
			
			cout<<f.get_num(x)<<"\n";
		}
	}
	
	return 0;
}
