#include<iostream>
#include<vector>
using namespace std;

int n,k;
const int maxn=5e4+10;
bool flag[3*maxn];
int ans;
int rt_a,rt_b,rt_c;

class union_find
{
private:
	int cnt;
	vector <int> parent;
	vector <int> rank;
	
public:
	union_find(const int n):cnt(3*n)
	{
		parent.resize(3*n+10);
		rank.resize(3*n+10,0);
		
		for(int i=1;i<=3*n;i++)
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
		int fx=find(x);
		int fy=find(y);
		
		if(fx==fy)
		{
			return;
		}
		
		if(rank[fx]>rank[fy])
		{
			parent[fy]=fx;
		}
		else if(rank[fx]<rank[fy])
		{
			parent[fx]=fy;
		}
		else
		{
			parent[fy]=fx;
			rank[fx]++;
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
	
	cin>>n>>k;
	union_find f(n);
	int op,x,y;
	
	while(k--)
	{
		cin>>op>>x>>y;
		
		if(x>n||y>n)
		{
			ans++;
			continue;
		}
		
		if(op==1)
		{
			if(f.find(x+n)==f.find(y)||f.find(x)==f.find(y+n))
			{
				ans++;
			}
			else
			{
				f.union_set(x,y);
				f.union_set(x+n,y+n);
				f.union_set(x+2*n,y+2*n);
			}
		}
		else
		{
			if(f.find(x)==f.find(y)||f.find(x)==f.find(y+2*n))
			{
				ans++;
			}
			else
			{
				f.union_set(x,y+n);
				f.union_set(x+n,y+2*n);
				f.union_set(x+2*n,y);
			}
		}
	}
	
	cout<<ans;
	
	return 0;
}

//#include<iostream>
//#include<vector>
//using namespace std;
//
//int n,k;
//const int maxn=5e4+10;
//int id[maxn];
//int ans;
//
//class union_find
//{
//private:
//	int cnt;
//	vector <int> parent;
//	vector <int> rank;
//	vector <int> eat;
//	
//public:
//	union_find(const int n):cnt(n)
//	{
//		parent.resize(n+10);
//		rank.resize(n+10,0);
//		eat.resize(n+10);
//		
//		for(int i=1;i<=n;i++)
//		{
//			parent[i]=i;
//		}
//	}
//	
//	int find(int x)
//	{
//		if(parent[x]!=x)
//		{
//			int rt=find(parent[x]);
//			eat[x]=eat[rt];
//			parent[x]=rt;
//		}
//		
//		return parent[x];
//	}
//	
//	void union_set(int x,int y)
//	{
//		int fx=find(x);
//		int fy=find(y);
//		
//		if(rank[fx]>rank[fy])
//		{
//			parent[fy]=fx;
//			eat[fy]=eat[fx];
//		}
//		else if(rank[fx]<rank[fy])
//		{
//			parent[fx]=fy;
//			eat[fx]=eat[fy];
//		}
//		else
//		{
//			parent[fy]=fx;
//			eat[fy]=eat[fx];
//			rank[fx]++;
//		}
//		
//		cnt--;
//	}
//	
//	bool check(int x,int y)
//	{
//		return find(x)==find(y);
//	}
//};
//int main()
//{
//	ios_base::sync_with_stdio(false);
//	cin.tie(nullptr);
//	
//	cin>>n>>k;
//	while(k--)
//	{
//		int op,x,y;
//		cin>>op>>x>>y;
//		
//		if(x>n||y>n)
//		{
//			ans++;
//		}
//		else
//		{
//			
//		}
//	}
//	return 0;
//}

//#include<iostream>
//#include<algorithm>
//#include<cstring>
//#include<iomanip>
//#include<cmath>
//#include<vector>
//#include<queue>
//#define ll long long
//#define ull unsigned long long
//using namespace std;
//int n,k;
//int ans;
//int cnt;
//const int maxn=50010;
//struct str
//{
//	vector <int> eat;
//	vector <int> same;
//	int indegree;
//	int outdegree;
//	bool is_find;
//}mp[maxn];
//void add_edge1(int u,int v)
//{
//	mp[u].same.push_back(v);
//	mp[v].same.push_back(u);
//}
//void add_edge2(int u,int v)
//{
//	mp[u].outdegree++;
//	mp[v].indegree++;
//	mp[u].eat.push_back(v);
//}
//void delete_edge1(int u,int v)
//{
//	mp[u].same.pop_back();
//	mp[v].same.pop_back();
//}
//void delete_edge2(int u,int v)
//{
//	mp[u].outdegree--;
//	mp[v].indegree--;
//	mp[u].eat.pop_back();
//}
//int main()
//{
//	ios_base::sync_with_stdio(false);
//	cin.tie(nullptr);
//	cin>>n>>k;
//	for(int i=1;i<=k;i++)
//	{
//		int type,x,y;
//		cin>>type>>x>>y;
//		bool flag1=false,flag2=false;
//		if(x>n||y>n||(type==2&&x==y))
//		{
//			ans++;
//		}
//		else
//		{
//			if(!mp[x].is_find)
//			{
//				mp[x].is_find=true;
//				cnt++;
//			}
//			if(!mp[y].is_find)
//			{
//				mp[y].is_find=true;
//				cnt++;
//			}
//			if(type==1)
//			{
//				add_edge1(x,y);
//				flag1=true;
//			}
//			else if(type==2)
//			{
//				add_edge2(y,x);
//				flag2=true;
//			}
//			int sum=0;
//			queue <int> q;
//			int indegree[maxn];
//			for(int i=1;i<=n;i++)
//			{
//				if(mp[i].is_find)
//				{
//					indegree[i]=mp[i].indegree;
//					if(mp[i].indegree==0)
//					{
//						sum++;
//						q.push(i);
//					}
//				}
//			}
//			if(sum==0)
//			{
//				ans++;
//				if(type==1)
//				{
//					delete_edge1(x,y);
//				}
//				else if(type==2)
//				{
//					delete_edge2(x,y);
//				}
//			}
//			else
//			{
//				vector <int> path;
//				while(!q.empty())
//				{
//					int now_node=q.front();
//					q.pop();
//					path.push_back(now_node);
//					int len=mp[now_node].eat.size();
//					for(int i=0;i<len;i++)
//					{
//						int next_node=mp[now_node].eat[i];
//						indegree[next_node]--;
//						if(indegree[next_node]==0)
//						{
//							q.push(next_node);
//						}
//					}
//				}
//				int size=path.size();
//				if(size!=cnt)
//				{
//					ans++;
//					if(type==1&&flag1)
//					{
//						delete_edge1(x,y);
//					}
//					else if(type==2&&flag2)
//					{
//						delete_edge2(y,x);
//					}
//				}
//			}
//		}
//	}
//	cout<<ans;
//	return 0;
//}
