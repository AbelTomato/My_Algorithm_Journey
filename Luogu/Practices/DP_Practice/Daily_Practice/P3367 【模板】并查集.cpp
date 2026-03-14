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
	union_find(int n):cnt(n)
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
		int rootx=find(x);
		int rooty=find(y);
		
		if(rank[x]>rank[y])
		{
			parent[rooty]=rootx;
		}
		else if(rank[x]<rank[y])
		{
			parent[rootx]=rooty;
		}
		else
		{
			parent[rooty]=rootx;
			rank[x]++;
		}
		
		cnt--;
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
	
	int get_count()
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
	
	while(m--)
	{
		int z,x,y;
		cin>>z>>x>>y;
		
		if(z==1)
		{
			f.union_set(x,y);
		}
		else
		{
			if(f.check(x,y))
			{
				cout<<"Y\n";
			}
			else
			{
				cout<<"N\n";
			}
		}
	}
	
	return 0;
}
