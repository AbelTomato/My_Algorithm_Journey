#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<unordered_map>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m,k;
const int maxn=2e4+10;
string name;
unordered_map <string,int> mp;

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
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	union_find f(n);
	
	for(int i=1;i<=n;i++)
	{
		cin>>name;
		mp[name]=i;
	}
	
	for(int i=1;i<=m;i++)
	{
		string a,b;
		cin>>a>>b;
		int x=mp[a],y=mp[b];
		
		if(!f.check(x,y))
		{
			f.union_set(x,y);
		}
	}
	
	cin>>k;
	
	for(int i=1;i<=k;i++)
	{
		string a,b;
		cin>>a>>b;
		int x=mp[a],y=mp[b];
		
		if(f.check(x,y))
		{
			cout<<"Yes.\n";
		}
		else
		{
			cout<<"No.\n";
		}
	}
	
	return 0;
}
