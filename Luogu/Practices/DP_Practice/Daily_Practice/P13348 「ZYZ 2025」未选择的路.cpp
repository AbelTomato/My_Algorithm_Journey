#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<set>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;
const int maxn=1000010;
int n;
map <pair<int,int>,set<pair<int,int>>> adj;
int dx[10]={0,1,-1,1,-1};
int dy[10]={0,1,-1,-1,1};
void dfs_euler(pair <int,int> u,vector <pair<int,int>>& path)
{
	auto& edge=adj[u];
	while(!edge.empty())
	{
		auto v=*edge.begin();
		edge.erase(edge.begin());
		auto it=adj[v].find(u);
		if(it!=adj[v].end())
		{
			adj[v].erase(it);
		}
		dfs_euler(v,path);
		path.push_back(v);
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	if(n%2==1)
	{
		cout<<n*n<<endl;
		for(int i=1;i<n;i++)
		{
			if(i%2==0)
			{
				for(int j=0;j<n;j++)
				{
					cout<<i<<" "<<j<<endl;
					cout<<i+1<<" "<<j+1<<endl;
				}
			}
			else
			{
				for(int j=n-1;j>=0;j--)
				{
					cout<<i<<" "<<j+1<<endl;
					cout<<i+1<<" "<<j<<endl;
				}
			}
		}
	}
	else
	{
		cout<<n*n-n<<endl;
		for(int i=0;i<n;i++)
		{
			if(i%2==0)
			{
				for(int j=(i==0?1:0);j<n;j++)
				{
					if(i==j)
					{
						continue;
					}
					cout<<i<<" "<<j<<endl;
					if(j<n-1||i<n-1)
					{
						cout<<i+1<<" "<<j+1<<endl;
					}
				}
			}
			else
			{
				for(int j=n-1;j==0;j--)
				{
					if(i==j)
					{
						continue;
					}
					cout<<i<<" "<<j+1<<endl;
					if(j>0||i<n-1)
					{
						cout<<i+1<<" "<<j<<endl;
					}
				}
			}
		}
	}
//	for(int i=0;i<=n;i++)
//	{
//		for(int j=0;j<=n;j++)
//		{
//			for(int k=1;k<=4;k++)
//			{
//				int x=i+dx[k];
//				int y=j+dy[k];
//				if(x>=0&&x<=n&&y>=0&&y<=n)
//				{
//					pair <int,int> p1=make_pair(i,j);
//					pair <int,int> p2=make_pair(x,y);
//					adj[p1].insert(p2);
//				}
//			}
//		}
//	}
//	if(n%2==0)
//	{
//		cout<<n*n-n<<endl;
//	}
//	else
//	{
//		cout<<n*n<<endl;
//	}
//	pair <int,int> start=make_pair(0,0);
//	vector <pair<int,int>> path;
//	dfs_euler(start,path);
//	int len=path.size();
//	for(int i=len-1;i>=0;i--)
//	{
//		int x=path[i].first,y=path[i].second;
//		cout<<x<<" "<<y<<endl;
//		if(x==n&&y==n)
//		{
//			break;
//		}
//	}
	return 0;
}
