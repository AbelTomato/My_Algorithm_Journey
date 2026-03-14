#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<queue>
#include<climits>
#define ll long long
#define ull unsigned long long
using namespace std;

int T;
int n,s,t;
const int maxn=5e5+10;
ll w[maxn];
//ll dis[maxn];
struct state
{
	int node;
	ll len;
	
	bool operator > (const state& other)const
	{
		return len>other.len;
	}
};

void solve()
{
	cin>>n>>s>>t;
//	for(int i=1;i<=n;i++)
//	{
//		dis[i]=LONG_MAX;
//	}
	for(int i=1;i<=n;i++)
	{
		cin>>w[i];
	}
	
	if(s!=t)
	{
		cout<<(w[s]^w[t])+(w[s]|w[t])+(w[s]&w[t])<<"\n";
	}
	else
	{
		cout<<"0\n";
	}
	
//	vector <pair<int,ll>> edge[maxn];
//	for(int i=1;i<n;i++)
//	{
//		for(int j=i+1;j<=n;j++)
//		{
//			ll w1=w[i],w2=w[j];
//			ll weight=(w1^w2)+(w1|w2)+(w1&w2);
//			
//			edge[i].push_back(make_pair(j,weight));
//			edge[j].push_back(make_pair(i,weight));
//		}
//	}
//	
//	priority_queue <state,vector<state>,greater<state>> q;
//	q.push({s,0});
//	dis[s]=0;
//	while(!q.empty())
//	{
//		int u=q.top().node;
//		ll now_len=q.top().len;
//		q.pop();
//		
//		if(now_len>dis[u])
//		{
//			continue;
//		}
//		
//		for(auto [v,weight]:edge[u])
//		{
//			ll next_len=now_len+weight;
//			if(next_len<dis[v])
//			{
//				dis[v]=next_len;
//				q.push({v,next_len});
//			}
//		}
//	}
//	
//	cout<<dis[t]<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>T;
	while(T--)
	{
		solve();
	}
	
	return 0;
}
