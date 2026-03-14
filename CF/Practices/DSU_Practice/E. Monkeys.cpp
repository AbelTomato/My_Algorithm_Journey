#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int n,m;
const int maxn=2e5+10;
const int maxm=4e5+10;
int l[maxn],r[maxn];
int p[maxm],h[maxm];
bool left_flag[maxn],right_flag[maxn];
int fall_time[maxn];
int tag[maxn];

class union_find
{
private:
	int cnt;
	vector <int> parent;
	vector <vector <int>> members;
	
public:
	union_find(const int n):cnt(n)
	{
		parent.resize(n+10);
		members.resize(n+10);
		
		for(int i=1;i<=n;i++)
		{
			parent[i]=i;
			members[i].push_back(i);
		}
	}
	
	int find(int x)
	{
		int rt=x;
		while(rt!=parent[rt])
			rt=parent[rt];
		
		while(x!=rt)
		{
			int temp=parent[x];
			parent[x]=rt;
			x=temp;
		}
		
		return rt;
	}
	
	void union_set(int x,int y,int type)
	{
		int fx=find(x),fy=find(y);
		if(fx==fy)
			return;
		
		if(members[fx].size()<members[fy].size())
			swap(fx,fy);
		parent[fy]=fx;
		if(type==1)
		{
			for(auto x:members[fy])
				members[fx].push_back(x);
		}
		cnt--;
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
	
	void update(int x,int cur)
	{
		int fx=find(x);
		for(auto monk:members[fx])
			fall_time[monk]=cur;
	}
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	union_find f(n);
	for(int i=1;i<=n;i++)
	{
		cin>>l[i]>>r[i];
	}
	for(int i=0;i<m;i++)
	{
		cin>>p[i]>>h[i];
		
		if(h[i]==1)
			left_flag[p[i]]=1;
		else
			right_flag[p[i]]=1;
	}
	
	for(int i=1;i<=n;i++)
	{
		if(!left_flag[i]&&l[i]!=-1)
			f.union_set(i,l[i],1);
		if(!right_flag[i]&&r[i]!=-1)
			f.union_set(i,r[i],1);
	}
	
	for(int i=1;i<=n;i++)
	{
		if(f.check(i,1))
			fall_time[i]=-1;
	}
	
	for(int t=m-1;t>=0;t--)
	{
		int x=p[t];
		int y=(h[t]==1 ? l[x] : r[x]);
		
		bool con_x=f.check(x,1),con_y=f.check(y,1);
		if(con_x&&con_y)
			continue;
		else if(con_x&&!con_y)
		{
			f.update(y,t);
			f.union_set(x,y,2);
		}
		else if(!con_x&&con_y)
		{
			f.update(x,t);
			f.union_set(x,y,2);
		}
		else
		{
			f.union_set(x,y,1);
		}
	}
	
	for(int i=1;i<=n;i++)
		cout<<fall_time[i]<<"\n";
	
	return 0;
}
