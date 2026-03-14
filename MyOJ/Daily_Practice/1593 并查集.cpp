#include<iostream>
#include<algorithm>
#include<cstring>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;

//int n,m;
//int op,u,v;
////vector <char> ans;
//const ll mod=998244353L;
//const int maxn=4e6+5;
//ll res=0;
//int fa[maxn];
//
//class union_find
//{
//private:
//	vector <int> parent;
////	vector <int> rank;
//	int cnt;
//	
//public:
//	union_find(const int n):cnt(n)
//	{
//		parent.resize(n+10);
////		rank.resize(n+10,0);
//		
//		for(int i=0;i<n;i++)
//		{
//			parent[i]=i;
//		}
//	}
//	
//	int find(int x)
//	{
//		if(parent[x]!=x)
//		{
//			parent[x]=find(parent[x]);
//		}
//		
//		return parent[x];
//	}
//	
//	void union_set(int x,int y)
//	{
//		if(x>=n||y>=n)
//		{
//			return;
//		}
//		
//		int fx=find(x);
//		int fy=find(y);
//		
//		if(fx!=fy)
//		{
//			parent[fy]=fx;
//		}
//		
////		if(rank[fx]>rank[fy])
////		{
////			parent[fy]=fx;
////		}
////		else if(rank[fx]<rank[fy])
////		{
////			parent[fx]=fy;
////		}
////		else
////		{
////			parent[fy]=fx;
////			rank[fx]++;
////		}
//		
//		cnt--;
//	}
//	
//	bool check(int x,int y)
//	{
//		return find(x)==find(y);
//	}
//};
//
//int find(int x)
//{
//	if(fa[x]!=x)
//	{
//		fa[x]=find(fa[x]);
//	}
//	
//	return fa[x];
//}
//
//void union_set(int x,int y)
//{
//	fa[find(x)]=fa[find(y)];
//}
//
//bool check(int x,int y)
//{
//	return find(x)==find(y);
//}

//struct dsu
//{
//	
//	
//	int find(int x)
//	{
//		if(!fa.count(x))
//		{
//			fa[x]=x;
//		}
//		
//		if(fa[x]!=x)
//		{
//			fa[x]=find(fa[x]);
//		}
//		
//		return fa[x];
//	}
//	
//	void union_set(int x,int y)
//	{
//		int fx=find(x);
//		int fy=find(y);
//		
//		if(fx!=fy)
//		{
//			fa[fy]=fx;
//		}
//	}
//	
//	bool check(int x,int y)
//	{
//		return find(x)==find(y);
//	}
//};

//ll quick_pow(ll a,ll b,ll p)
//{
//	ll res=1%p;
//	
//	while(b)
//	{
//		if(b&1)
//		{
//			res=(res*a)%p;
//		}
//		
//		a=(a*a)%p;
//		b>>=1;
//	}
//	
//	return res;
//}

const ll mod=998244353;
const int maxn=4e6+5;
int cnt;
int fa[maxn];
char digit[maxn<<1];
int n,m;
ll ans;
int p=1;

inline int find(int x)
{
	int rt=x;
	
	while(fa[rt]!=rt)
	{
		rt=fa[rt];
	}
	while(x!=rt)
	{
		int temp=fa[x];
		fa[x]=rt;
		x=temp;
	}
	
	return rt;
}

void union_set(int x,int y)
{
	int fx=find(x);
	int fy=find(y);
	
	fa[fx]=fa[fy];
}

bool check(int x,int y)
{
	return find(x)==find(y);
}

inline char gc()
{
	static char buf[1<<20],*p1=buf,*p2=buf;
	return p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2) ? EOF : *p1++;
}

inline int read()
{
	int x=0;
	char c=gc();
	while(!isdigit(c))
	{
		c=gc();
	}
	while(isdigit(c))
	{
		x=x*10+(c^48);
		c=gc();
	}
	
	return x;
}

int main()
{
//	ios_base::sync_with_stdio(false);
//	cin.tie(nullptr);
	
	n=read(),m=read();
	
	for(int i=0;i<n;i++)
	{
		fa[i]=i;
	}
	
	int op,u,v;
	while(m--)
	{
		op=read();
		u=read();
		v=read();
		
		if(op==0)
		{
			union_set(u,v);
		}
		else
		{
			digit[cnt++]=check(u,v);
		}
	}
	
	for(int i=cnt-1;i>=0;i--)
	{
		ans=(ans+p*digit[i])%mod;
		p=(p<<1)%mod;
	}
	
	printf("%lld",ans);
	
//	cin>>n>>m;
//	
////	ans.reserve(m);
////	dsu f;
////	union_find f(n);
//	
//	for(int i=0;i<n;i++)
//	{
//		fa[i]=i;
//	}
//	
//	while(m--)
//	{
//		cin>>op>>u>>v;
//		
//		if(u<0||u>=n||v<0||v>=n)
//		{
//			continue;
//		}
//		
//		if(op==0)
//		{
//			union_set(u,v);
//		}
//		else
//		{
//			res=((res<<1)+check(u,v))%mod;
//		}
//	}
//	
//	cout<<res;
	
	return 0;
}
