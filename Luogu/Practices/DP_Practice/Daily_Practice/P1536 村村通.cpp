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
	
	int get_cnt()
	{
		return cnt;
	}
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	while(1)
	{
		cin>>n;
		if(n==0)
		{
			break;
		}
		cin>>m;
		
		union_find f(n);
		
		for(int i=1;i<=m;i++)
		{
			int x,y;
			cin>>x>>y;
			
			if(!f.check(x,y))
			{
				f.union_set(x,y);
			}
		}
		
		cout<<f.get_cnt()-1<<"\n";
	}
	
	return 0;
}
