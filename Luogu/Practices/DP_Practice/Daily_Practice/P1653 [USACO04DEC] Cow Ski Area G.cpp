//#include<iostream>
//#include<algorithm>
//#include<cstring>
//#include<iomanip>
//#include<cmath>
//#include<vector>
//#include<stack>
//#include<unordered_map>
//#include<functional>
//#include<utility>
//#include<set>
//#define ll long long
//#define ull unsigned long long
//using namespace std;
//struct pair_hash
//{
//	template <typename T1,typename T2>
//	size_t operator()(const pair <T1,T2>& p)const
//	{
//		auto hash1=hash <T1> {}(p.first);
//		auto hash2=hash <T2> {}(p.second);
//		return hash1^(hash2<<1);
//	}
//};
//int w,l;
//const int maxn=510,maxx=250010;
//int a[maxn][maxn];
//int time_stamp;
//unordered_map <pair<int,int>,int,pair_hash> dfn;
//unordered_map <pair<int,int>,int,pair_hash> low;
//stack <pair<int,int>> s;
//unordered_map <pair<int,int>,bool,pair_hash> in_stack;
//unordered_map <pair<int,int>,vector<pair<int,int>>,pair_hash> mp;
//int scc_cnt;
//unordered_map <pair<int,int>,int,pair_hash> scc_id;
//int dx[10]={0,1,0,-1,0};
//int dy[10]={0,0,1,0,-1};
//struct str
//{
//	set <int> edge;
//	int indegree;
//	int outdegree;
//}scc[maxx];
//void add_edge(pair <int,int> u,pair <int,int> v)
//{
//	mp[u].push_back(v);
//}
//void tarjan(pair <int,int> u)
//{
//	dfn[u]=low[u]=++time_stamp;
//	s.push(u);
//	in_stack[u]=1;
//	for(pair <int,int> v:mp[u])
//	{
//		if(!dfn[v])
//		{
//			tarjan(v);
//			low[u]=min(low[u],low[v]);
//		}
//		else if(in_stack[v])
//		{
//			low[u]=min(low[u],dfn[v]);
//		}
//	}
//	if(low[u]==dfn[u])
//	{
//		scc_cnt++;
//		pair <int,int> v;
//		do
//		{
//			v=s.top();
//			s.pop();
//			in_stack[v]=0;
//			scc_id[v]=scc_cnt;
//		}
//		while(v!=u);
//	}
//}
//void combine_scc_graph()
//{
//	for(int i=1;i<=l;i++)
//	{
//		for(int j=1;j<=w;j++)
//		{
//			pair <int,int> u=make_pair(i,j);
//			for(pair <int,int> v:mp[u])
//			{
//				int s1=scc_id[u],s2=scc_id[v];
//				if(s1!=s2)
//				{
//					scc[s1].edge.insert(s2);
//					scc[s1].outdegree++;
//					scc[s2].indegree++;
//				}
//			}
//		}
//	}
//}
//int main()
//{
//	ios_base::sync_with_stdio(false);
//	cin.tie(nullptr);
//	cin>>w>>l;
//	for(int i=1;i<=l;i++)
//	{
//		for(int j=1;j<=w;j++)
//		{
//			cin>>a[i][j];
//		}
//	}
//	for(int i=1;i<=l;i++)
//	{
//		for(int j=1;j<=w;j++)
//		{
//			for(int k=1;k<=4;k++)
//			{
//				int x=i+dx[k];
//				int y=j+dy[k];
//				if(x>=1&&x<=l&&y>=1&&y<=w)
//				{
//					pair <int,int> u=make_pair(i,j);
//					pair <int,int> v=make_pair(x,y);
//					if(a[i][j]>=a[x][y])
//					{
//						add_edge(u,v);
//					}
//				}
//			}
//		}
//	}
//	for(int i=1;i<=l;i++)
//	{
//		for(int j=1;j<=w;j++)
//		{
//			pair <int,int> p=make_pair(i,j);
//			if(!dfn[p])
//			{
//				tarjan(p);
//			}
//		}
//	}
//	int cnt1=0,cnt2=0;
//	if(scc_cnt==1)
//	{
//		cout<<0;
//		return 0;
//	}
//	combine_scc_graph();
////	for(int i=1;i<=l;i++)
////	{
////		for(int j=1;j<=w;j++)
////		{
////			pair <int,int> u=make_pair(i,j);
////			cout<<scc_id[u]<<" ";
////		}
////		cout<<endl;
////	}
//	for(int i=1;i<=scc_cnt;i++)
//	{
////		cout<<scc[i].weight<<endl;
//		if(scc[i].indegree==0)
//		{
//			cnt1++;
//		}
//		if(scc[i].outdegree==0)
//		{
//			cnt2++;
//		}
//	}
//	cout<<max(cnt1,cnt2);
//	return 0;
//}
#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<stack>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;
int w,l;
const int maxn=510,maxx=250010;
int a[maxn][maxn];
int time_stamp;
int dfn[maxx],low[maxx];
stack <int> s;
bool in_stack[maxx];
vector <int> mp[maxx];
int scc_cnt;
int scc_id[maxx];
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
struct str
{
	vector <int> edge;
	int indegree;
	int outdegree;
}scc[maxx];
void add_edge(int u,int v)
{
	mp[u].push_back(v);
}
void tarjan(int u)
{
	dfn[u]=low[u]=++time_stamp;
	s.push(u);
	in_stack[u]=1;
	for(int v:mp[u])
	{
		if(!dfn[v])
		{
			tarjan(v);
			low[u]=min(low[u],low[v]);
		}
		else if(in_stack[v])
		{
			low[u]=min(low[u],dfn[v]);
		}
	}
	if(low[u]==dfn[u])
	{
		scc_cnt++;
		int v;
		do
		{
			v=s.top();
			s.pop();
			in_stack[v]=0;
			scc_id[v]=scc_cnt;
		}
		while(v!=u);
	}
}
void combine_scc_graph()
{
	for(int i=1;i<=l;i++)
	{
		for(int j=1;j<=w;j++)
		{
			int u=(i-1)*w+j;
			for(int v:mp[u])
			{
				int s1=scc_id[u],s2=scc_id[v];
				if(s1!=s2)
				{
					scc[s1].outdegree++;
					scc[s2].indegree++;
					scc[s1].edge.push_back(s2);
				}
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>w>>l;
	for(int i=1;i<=l;i++)
	{
		for(int j=1;j<=w;j++)
		{
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=l;i++)
	{
		for(int j=1;j<=w;j++)
		{
			for(int k=1;k<=4;k++)
			{
				int x=i+dx[k];
				int y=j+dy[k];
				if(x>=1&&x<=l&&y>=1&&y<=w)
				{
					int u=(i-1)*w+j;
					int v=(x-1)*w+y;
					if(a[i][j]>=a[x][y])
					{
						add_edge(u,v);
					}
				}
			}
		}
	}
	for(int i=1;i<=l;i++)
	{
		for(int j=1;j<=w;j++)
		{
			int u=(i-1)*w+j;
			if(!dfn[u])
			{
				tarjan(u);
			}
		}
	}
	int cnt1=0,cnt2=0;
	if(scc_cnt==1)
	{
		cout<<0;
		return 0;
	}
	combine_scc_graph();
//	for(int i=1;i<=l;i++)
//	{
//		for(int j=1;j<=w;j++)
//		{
//			pair <int,int> u=make_pair(i,j);
//			cout<<scc_id[u]<<" ";
//		}
//		cout<<endl;
//	}
	for(int i=1;i<=scc_cnt;i++)
	{
//		cout<<scc[i].weight<<endl;
		if(scc[i].indegree==0)
		{
			cnt1++;
		}
		if(scc[i].outdegree==0)
		{
			cnt2++;
		}
	}
	cout<<max(cnt1,cnt2);
	return 0;
}
