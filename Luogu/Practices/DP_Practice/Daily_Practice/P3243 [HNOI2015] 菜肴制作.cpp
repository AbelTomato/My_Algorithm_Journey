#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int t;
int n,m;
const int maxn=100010;
struct str
{
	vector <int> edge;
	int indegree;
};
bool cmp(int x,int y)
{
	return x>y;
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		str mp[maxn];
		for(int i=1;i<=n;i++)
		{
			mp[i].indegree=0;
		}
		for(int i=1;i<=m;i++)
		{
			int x,y;
			cin>>x>>y;
			mp[y].edge.push_back(x);
			mp[x].indegree++;
		}
		int cnt=0;
		priority_queue <int> q;
		for(int i=1;i<=n;i++)
		{
			if(mp[i].indegree==0)
			{
				cnt++;
				q.push(i);
			}
		}
		if(cnt==0)
		{
			cout<<"Impossible!"<<endl;
			continue;
		}
		vector <int> path;
		while(!q.empty())
		{
			int u=q.top();
			q.pop();
			path.push_back(u);
			for(int v:mp[u].edge)
			{
				mp[v].indegree--;
				if(mp[v].indegree==0)
				{
					q.push(v);
				}
			}
		}
		int len=path.size();
		if(len!=n)
		{
			cout<<"Impossible!"<<endl;
		}
		else
		{
			reverse(path.begin(),path.end());
			for(int i=0;i<len;i++)
			{
				cout<<path[i]<<" ";
			}
			cout<<endl;
		}
	}
	return 0;
}
