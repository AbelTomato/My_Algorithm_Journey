//#include<iostream>
//#include<algorithm>
//#include<cstring>
//#include<iomanip>
//#include<cmath>
//#include<vector>
//#define ll long long
//#define ull unsigned long long
//using namespace std;
//int n,m;
//const int maxn=20010;
//vector <int> mp[maxn];
//int q;
//bool flag[maxn];
//int dfn[maxn],low[maxn];
//int time_stamp;
//int s,t,k;
//bool check;
//bool mark[maxn];
//void add_edge(int u,int v)
//{
//	mp[u].push_back(v);
//}
//void tarjan(int u)
//{
//	dfn[u]=low[u]=++time_stamp;
//	for(int v:mp[u])
//	{
//		if(!dfn[v])
//		{
//			tarjan(v);
//			low[u]=min(low[u],low[v]);
//		}
//		else
//		{
//			low[u]=min(low[u],dfn[v]);
//		}
//		if(low[v]>=dfn[u])
//		{
//			flag[u]=1;
//		}
//	}
//}
//void dfs(int u)
//{
//	if(u==t)
//	{
//		check=true;
//		return;
//	}
//	for(int v:mp[u])
//	{
//		if(v==k)
//		{
//			continue;
//		}
//		if(!mark[v])
//		{
//			mark[v]=1;
//			dfs(v);
//			if(check)
//			{
//				return;
//			}
//			mark[v]=0;
//		}
//	}
//}
//int main()
//{
//	ios_base::sync_with_stdio(false);
//	cin.tie(nullptr);
//	cin>>n>>m;
//	for(int i=1;i<=m;i++)
//	{
//		int c,d;
//		cin>>c>>d;
//		add_edge(c,d);
//		add_edge(d,c);
//	}
//	for(int i=1;i<=n;i++)
//	{
//		if(!dfn[i])
//		{
//			tarjan(i);
//		}
//	}
//	cin>>q;
//	for(int i=1;i<=q;i++)
//	{
//		check=false;
//		memset(mark,0,sizeof(mark));
//		cin>>s>>t>>k;
//		if(flag[k])
//		{
//			dfs(s);
//			if(!check)
//			{
//				cout<<"yes"<<endl;
//				continue;
//			}
//		}
//		cout<<"no"<<endl;
//	}
//	return 0;
//}

//#include<iostream>
//#include<vector>
//#include<cstring>
//#include<algorithm>
//#include<stack>
//#include<queue>
//using namespace std;
//int n,m,q;
//const int maxn=20010;
//vector <int> point_map[maxn];
//bool flag,mark[maxn];
//int dfn[maxn],low[maxn];
//int time_stamp;
//stack <int> s;
//int pdcc_id[maxn];
////vector <int> cut_point_pdcc[maxn];
//int pdcc_cnt;
//bool is_cut_point[maxn];
////vector <int> pdcc_map[maxn];
//int stamp;
//void add_edge(int u,int v)
//{
//	point_map[u].push_back(v);
//	point_map[v].push_back(u);
//}
//void tarjan(int u,int fa)
//{
//	dfn[u]=low[u]=++time_stamp;
//	s.push(u);
//	int child=0;
//	for(int v:point_map[u])
//	{
//		if(v==fa)
//		{
//			continue;
//		}
//		if(!dfn[v])
//		{
//			tarjan(v,u);
//			child++;
//			low[u]=min(low[u],low[v]);
//			if(dfn[u]<=low[v])
//			{
//				int k;
//				pdcc_cnt++;
//				is_cut_point[u]=1;
//				do
//				{
//					k=s.top();
//					s.pop();
//					pdcc_id[v]=pdcc_cnt;
//				}
//				while(k!=v);
//				//cut_point_pdcc[u].push_back(pdcc_cnt);
//			}
//			else
//			{
//				low[u]=min(low[u],dfn[v]);
//			}
//		}
//	}
//	if(fa==-1&&child==0)
//	{
//		pdcc_cnt++;
//		pdcc_id[u]=pdcc_cnt;
//	}
//}
////void combine_pdcc_graph()
////{
////	for(int u=1;u<=n;u++)
////	{
////		for(int v:point_map[u])
////		{
////			if(is_cut_point[u]&&is_cut_point[v])
////			{
////				int len1=cut_point_pdcc[u].size();
////				int len2=cut_point_pdcc[v].size();
////				for(int i=0;i<len1;i++)
////				{
////					for(int j=0;j<len2;j++)
////					{
////						int x=cut_point_pdcc[u][i];
////						int y=cut_point_pdcc[v][j];
////						if(x!=y)
////						{
////							pdcc_map[x].push_back(y);
////							pdcc_map[y].push_back(x);
////						}
////					}
////				}
////			}
////			else if(is_cut_point[u]&&!is_cut_point[v])
////			{
////				int len=cut_point_pdcc[u].size();
////				for(int i=0;i<len;i++)
////				{
////					int x=cut_point_pdcc[u][i];
////					int y=pdcc_id[v];
////					if(x!=y)
////					{
////						pdcc_map[x].push_back(y);
////						pdcc_map[y].push_back(x);
////					}
////				}
////			}
////			else if(!is_cut_point[u]&&is_cut_point[v])
////			{
////				int len=cut_point_pdcc[v].size();
////				for(int i=0;i<len;i++)
////				{
////					int x=pdcc_id[u];
////					int y=cut_point_pdcc[v][i];
////					if(x!=y)
////					{
////						pdcc_map[x].push_back(y);
////						pdcc_map[y].push_back(x);
////					}
////				}
////			}
////			else
////			{
////				int x=pdcc_id[u];
////				int y=pdcc_id[v];
////				if(x!=y)
////				{
////					pdcc_map[x].push_back(y);
////					pdcc_map[y].push_back(x);
////				}
////			}
////		}
////	}
////}
//void bfs(int a,int b,int c)
//{
//	mark[a]=++stamp;
//	queue <int> q;
//	q.push(a);
//	while(!q.empty())
//	{
//		int u=q.front();
//		q.pop();
//		if(u==b)
//		{
//			flag=true;
//			break;
//		}
//		for(int v:point_map[u])
//		{
//			if(v==c)
//			{
//				continue;
//			}
//			if(mark[v]==stamp)
//			{
//				continue;
//			}
//			mark[v]=stamp;
//			q.push(v);
//		}
//	}
//}
//int main()
//{
//	ios_base::sync_with_stdio(false);
//	cin.tie(nullptr);
//	cin>>n>>m;
//	for(int i=1;i<=m;i++)
//	{
//		int c,d;
//		cin>>c>>d;
//		add_edge(c,d);
//	}
//	for(int i=1;i<=n;i++)
//	{
//		if(!dfn[i])
//		{
//			tarjan(i,-1);
//		}
//	}
//	//combine_pdcc_graph();
//	cin>>q;
//	for(int i=1;i<=q;i++)
//	{
//		int a,b,c;
//		cin>>a>>b>>c;
//		if(pdcc_id[a]==pdcc_id[b]||(!is_cut_point[c]))
//		{
//			cout<<"no"<<endl;
//		}
//		else
//		{
//			flag=false;
//			bfs(a,b,c);
//			if(flag)
//			{
//				cout<<"no"<<endl;
//			}
//			else
//			{
//				cout<<"yes"<<endl;
//			}
//		}
//	}
//	return 0;
//}

//#include<iostream>
//#include<queue>
//using namespace std;
//int n,m,q;
//const int maxn=20010;
//vector <int> mp[maxn];
//bool is_cut_point[maxn];
//int dfn[maxn],low[maxn];
//int time_stamp;
//int flag[maxn];
//int stamp;
//bool check;
//void add_edge(int u,int v)
//{
//	mp[u].push_back(v);
//	mp[v].push_back(u);
//}
//void tarjan(int u,int fa)
//{
//	dfn[u]=low[u]=++time_stamp;
//	int child=0;
//	for(int v:mp[u])
//	{
//		if(v==fa)
//		{
//			continue;
//		}
//		if(!dfn[v])
//		{
//			child++;
//			tarjan(v,u);
//			low[u]=min(low[u],low[v]);
//			if(dfn[u]<=low[v]&&fa!=-1)
//			{
//				is_cut_point[u]=1;
//			}
//		}
//		else
//		{
//			low[u]=min(low[u],dfn[v]);
//		}
//	}
//	if(fa==-1&&child>=2)
//	{
//		is_cut_point[u]=1;
//	}
//}
//void bfs(int s,int t,int m)
//{
//	queue <int> q;
//	q.push(s);
//	stamp++;
//	flag[s]=stamp;
//	while(!q.empty())
//	{
//		int u=q.front();
//		q.pop();
//		if(u==t)
//		{
//			check=true;
//			break;
//		}
//		for(int v:mp[u])
//		{
//			if(v==m||flag[v]==stamp)
//			{
//				continue;
//			}
//			flag[v]=stamp;
//			q.push(v);
//		}
//	}
//}
//int main()
//{
//	ios_base::sync_with_stdio(false);
//	cin.tie(nullptr);
//	cin>>n>>m;
//	for(int i=1;i<=m;i++)
//	{
//		int c,d;
//		cin>>c>>d;
//		add_edge(c,d);
//	}
//	for(int i=1;i<=n;i++)
//	{
//		if(!dfn[i])
//		{
//			tarjan(i,-1);
//		}
//	}
//	cin>>q;
//	for(int i=1;i<=q;i++)
//	{
//		int s,t,m;
//		cin>>s>>t>>m;
//		if(!is_cut_point[m])
//		{
//			cout<<"no"<<endl;
//		}
//		else
//		{
//			check=false;
//			bfs(s,t,m);
//			if(check)
//			{
//				cout<<"no"<<endl;
//			}
//			else
//			{
//				cout<<"yes"<<endl;
//			}
//		}
//	}
//	return 0;
//}

#include<iostream>
#include<stack>
#include<vector>
#include<cstring>
using namespace std;
int n,m,q;
const int maxn=20010;
const int max_tree_size=40010;
vector <int> point_map[maxn];
vector <int> tree[max_tree_size];
int dfn[maxn],low[maxn];
int time_stamp;
stack <int> s;
bool is_cut_point[maxn];
int bcc_id[maxn];
int bcc_cnt;
int depth[max_tree_size];
int parent[max_tree_size][16];

void add_edge(int u,int v)
{
	point_map[u].push_back(v);
	point_map[v].push_back(u);
}

void tarjan(int u,int fa)		//tarjan寻找割点，并构建方点
{
	dfn[u]=low[u]=++time_stamp;
	s.push(u);
	int child=0;
	for(int v:point_map[u])
	{
		if(v==fa)
		{
			continue;
		}
		if(!dfn[v])
		{
			child++;
			tarjan(v,u);
			low[u]=min(low[u],low[v]);
			if(dfn[u]<=low[v])
			{
				is_cut_point[u]=1;
				bcc_cnt++;
				vector <int> bcc;		//点双
				int k;
				do
				{
					k=s.top();
					s.pop();
					bcc.push_back(k);
				}
				while(k!=v);
				bcc.push_back(u);
				int block_node=n+bcc_cnt;
				for(int x:bcc)
				{
					if(is_cut_point[x])		//如果x是割点，那么将该点双缩成的点与割点连边
					{
						tree[block_node].push_back(x);
						tree[x].push_back(block_node);
					}
					else
					{
						bcc_id[x]=bcc_cnt;
					}
				}
			}
		}
		else
		{
			low[u]=min(low[u],dfn[v]);
		}
	}
	if(fa==-1&&child>=2)		//特判根节点是否为割点
	{
		is_cut_point[u]=1;
	}
}

void dfs_tree(int u,int fa,int d)
{
	depth[u]=d;
	parent[u][0]=fa;
	for(int i=1;i<=15;i++)
	{
		if(parent[u][i-1]!=-1)
		{
			parent[u][i]=parent[parent[u][i-1]][i-1];
		}
		else
		{
			parent[u][i]=-1;
		}
	}
	for(int v:tree[u])
	{
		if(v==fa)
		{
			continue;
		}
		dfs_tree(v,u,d+1);
	}
}

int lca(int a,int b)
{
	if(depth[a]<depth[b])
	{
		swap(a,b);
	}
	for(int i=15;i>=0;i--)
	{
		if(parent[a][i]!=-1&&depth[parent[a][i]]>=depth[b])
		{
			a=parent[a][i];
		}
	}
	if(a==b)
	{
		return a;
	}
	for(int i=15;i>=0;i--)
	{
		if(parent[a][i]!=parent[b][i])
		{
			a=parent[a][i];
			b=parent[b][i];
		}
	}
	return parent[a][0];
}

bool on_path(int s_node,int t_node,int m_node)
{
	int w=lca(s_node,t_node);
	if(lca(s_node,m_node)==m_node&&depth[m_node]>=depth[w])
	{
		return true;
	}
	if(lca(t_node,m_node)==m_node&&depth[m_node]>=depth[w])
	{
		return true;
	}
	return false;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		int c,d;
		cin>>c>>d;
		add_edge(c,d);
	}
	tarjan(1,-1);
	if(!s.empty())
	{
		bcc_cnt++;
		int block_node=n+bcc_cnt;
		while(!s.empty())
		{
			int x=s.top();
			s.pop();
			if(is_cut_point[x])
			{
				tree[block_node].push_back(x);
				tree[x].push_back(block_node);
			}
			else
			{
				bcc_id[x]=bcc_cnt;
			}
		}
	}
	memset(parent,-1,sizeof(parent));
	for(int i=1;i<=n+bcc_cnt;i++)
	{
		if(tree[i].size()>0&&depth[i]==0)
		{
			dfs_tree(i,-1,0);
		}
	}
	cin>>q;
	while(q--)
	{
		int s,t,m;
		cin>>s>>t>>m;
		if(!is_cut_point[m])
		{
			cout<<"no"<<endl;
		}
		else
		{
			int s_node=is_cut_point[s]?s:n+bcc_id[s];
			int t_node=is_cut_point[t]?t:n+bcc_id[t];
			if(s_node==t_node)
			{
				cout<<"no"<<endl;
			}
			else
			{
				if(on_path(s_node,t_node,m))
				{
					cout<<"yes"<<endl;
				}
				else
				{
					cout<<"no"<<endl;
				}
			}
		}
	}
	return 0;
}
