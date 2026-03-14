#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<deque>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,p,k;
int maxn;
struct str
{
	vector <pair<int,int>> edge;
	int cnt;
}mp[1010];
void add_edge(int x,int y,int weight)
{
	mp[x].cnt++;
	mp[x].edge.push_back(make_pair(y,weight));
}
bool flag;
int ans=-1;
bool bfs(int x)
{
	vector <int> dis(n+1,1e9);
	deque <int> dq;
	dq.push_back(1);
	dis[1]=0;
	while(!dq.empty())
	{
		int now_node=dq.front();
		dq.pop_front();
		int cnt=mp[now_node].cnt;
		if(now_node==n&&dis[n]<=k)
		{
			return true;
		}
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node].edge[i].first;
			int weight=mp[now_node].edge[i].second;
			if(weight>x)
			{
				if(dis[now_node]+1<dis[next_node])
				{
					dis[next_node]=dis[now_node]+1;
					dq.push_back(next_node);
				}
			}
			else
			{
				if(dis[now_node]<dis[next_node])
				{
					dis[next_node]=dis[now_node];
					dq.push_front(next_node);
				}
			}
		}
	}
	return dis[n]<=k;
}
void binary(int left,int right)
{
	int mid;
	while(left<=right)
	{
		mid=(left+right)>>1;
//		std::cout<<left<<" "<<right<<endl;
//		std::cout<<mid<<endl;
		if(bfs(mid))
		{
			ans=mid;
			right=mid-1;
		}
		else
		{
			left=mid+1;
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	std::cin>>n>>p>>k;
	for(int i=1;i<=p;i++)
	{
		int a,b,l;
		std::cin>>a>>b>>l;
		maxn=max(maxn,l);
		add_edge(a,b,l);
		add_edge(b,a,l);
	}
	binary(0,maxn);
	std::cout<<ans;
	return 0;
}
