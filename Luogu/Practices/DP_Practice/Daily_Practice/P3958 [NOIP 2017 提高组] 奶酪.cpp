#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
const int maxn=1e3+10;
struct str
{
	ll x,y,z;
}ball[maxn];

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
		int rootx=find(x);
		int rooty=find(y);
		
		if(rank[rootx]>rank[rooty])
		{
			parent[rooty]=rootx;
		}
		else if(rank[rootx]<rank[rooty])
		{
			parent[rootx]=rooty;
		}
		else
		{
			parent[rooty]=rootx;
			rank[rootx]++;
		}
		
		cnt--;
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
};

double get_dist(ll x1,ll y1,ll z1,ll x2,ll y2,ll z2)
{
	return sqrt((x1-x2)*(x1-x2)+(y1-y2)*(y1-y2)+(z1-z2)*(z1-z2));
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		ll n,h,r;
		cin>>n>>h>>r;
		
		vector <int> bottom;
		vector <int> top;
		
		for(int i=1;i<=n;i++)
		{
			cin>>ball[i].x>>ball[i].y>>ball[i].z;
			
			if(ball[i].z-r<=0)
			{
				bottom.push_back(i);
			}
			if(ball[i].z+r>=h)
			{
				top.push_back(i);
			}
		}
		
		union_find f(n);
		
		for(int i=1;i<n;i++)
		{
			for(int j=i+1;j<=n;j++)
			{
				if(get_dist(ball[i].x,ball[i].y,ball[i].z,ball[j].x,ball[j].y,ball[j].z)<=2*r)
				{
					f.union_set(i,j);
				}
			}
		}
		
		bool flag=false;
		
		for(int i:bottom)
		{
			for(int j:top)
			{
				if(f.check(i,j))
				{
					flag=true;
					break;
				}
			}
			if(flag)
			{
				break;
			}
		}
		
		if(flag)
		{
			cout<<"Yes\n";
		}
		else
		{
			cout<<"No\n";
		}
	}
	
	return 0;
}
