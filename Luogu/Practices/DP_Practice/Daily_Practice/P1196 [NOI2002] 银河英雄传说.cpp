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
const int maxn=3e4;

//class union_find
//{
//private:
//	int cnt;
//	vector <int> parent;
//	vector <int> root;
//	vector <int> dis;
//	vector <int> son;
//	
//public:
//	union_find(const int n):cnt(n)
//	{
//		parent.resize(n+10);
//		root.resize(n+10);
//		dis.resize(n+10,0);
//		son.resize(n+10);
//		
//		for(int i=1;i<=n;i++)
//		{
//			parent[i]=i;
//			son[i]=i;
//			root[i]=i;
//		}
//	}
//	
//	int find_parent(int x)
//	{
//		if(root[x]!=x)
//		{
//			root[x]=find_parent(root[x]);
//			if(parent[x]!=x)
//			{
//				dis[x]=dis[parent[x]]+1;
//			}
//		}
//		
//		return root[x];
//	}
//	
//	int find_son(int x)
//	{
//		if(son[x]!=x)
//		{
//			son[x]=find_son(son[x]);
//		}
//		
//		return son[x];
//	}
//	
//	void union_set(int x,int y)
//	{
//		int rtx=find_parent(x);
//		int rty=find_parent(y);
//		int lfx=find_son(x);
//		int lfy=find_son(y);
//		
//		root[rtx]=rty;
//		parent[rtx]=lfy;
//		son[lfy]=lfx;
//		
//		cnt--;
//	}
//	
//	bool check(int x,int y)
//	{
//		return find_parent(x)==find_parent(y);
//	}
//	
//	int get_dis(int x,int y)
//	{
//		if(check(x,y))
//		{
//			return abs(dis[x]-dis[y])-1;
//		}
//		else
//		{
//			return -1;
//		}
//	}
//	
////	int find_parent(int x)
////	{
////		if(parent[x]!=x)
////		{
////			int rt=find_parent(parent[x]);
////			dis[x]=dis[parent[x]]+1;
////			return rt;
////		}
////		else
////		{
////			return parent[x];
////		}
////	}
////	
////	void union_set(int x,int y)
////	{
////		int rtx=find_parent(x);
////		int rty=find_parent(y);
////		
////		parent[rtx]=rty;
////		
////		cnt--;
////	}
////	
////	bool check(int x,int y)
////	{
////		return find_parent(x)==find_parent(y);
////	}
////	
////	int get_dis(int x,int y)
////	{
////		if(check(x,y))
////		{
//////			cout<<dis[x]<<" "<<dis[y]<<endl;
////			return abs(dis[x]-dis[y])-1;
////		}
////		else
////		{
////			return -1;
////		}
////	}
//};

class union_find
{
private:
	vector <int> parent;
	vector <int> dis;
	vector <int> siz;
	int cnt;
	
public:
	union_find(const int n):cnt(n)
	{
		parent.resize(n+10);
		dis.resize(n+10,0);
		siz.resize(n+10,1);
		
		for(int i=1;i<=n;i++)
		{
			parent[i]=i;
		}
	}
	
	int find(int x)
	{
		if(parent[x]!=x)
		{
			int rt=find(parent[x]);
			dis[x]+=dis[parent[x]];
			parent[x]=rt;
		}
		
		return parent[x];
	}
	
	void union_set(int x,int y)
	{
		int rtx=find(x);
		int rty=find(y);
		
		if(rtx!=rty)
		{
			parent[rtx]=rty;
			dis[rtx]=siz[rty];
			siz[rty]+=siz[rtx];
			cnt--;
		}
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
	
	int get_dis(int x,int y)
	{
		if(check(x,y))
		{
			return abs(dis[x]-dis[y])-1;
		}
		else
		{
			return -1;
		}
	}
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	union_find f(maxn);
	
	char op;
	int i,j;
	while(t--)
	{
		cin>>op>>i>>j;
		
		if(op=='M')
		{
			f.union_set(i,j);
		}
		else
		{
			cout<<f.get_dis(i,j)<<"\n";
		}
	}
	
	return 0;
}
