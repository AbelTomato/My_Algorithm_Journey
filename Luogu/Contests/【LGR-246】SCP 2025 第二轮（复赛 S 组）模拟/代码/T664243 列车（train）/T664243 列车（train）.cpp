#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<climits>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n,m;
const int maxn=1e5+10;
const int INF=INT_MIN;
ll p[maxn];

class segment_tree
{
private:
	struct seg_node
	{
		int val;
		int lazy;
	};
	int cnt;
	vector <seg_node> tree;
	
	void push_down(int node)
	{
		if(tree[node].lazy!=INF)
		{
			int left_node=(node<<1);
			int right_node=(node<<1|1);
			int lazy=tree[node].lazy;
			
			tree[left_node].lazy=lazy;
			tree[left_node].val=lazy;
			
			tree[right_node].lazy=lazy;
			tree[right_node].lazy=lazy;
			
			tree[node].lazy=INF;
		}
	}
	
	void build(int node,int start,int end)
	{
		tree[node].lazy=INF;
		
		if(start==end)
		{
			tree[node].val=start;
			return;
		}
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		build(left_node,start,mid);
		build(right_node,mid+1,end);
	}
	
	void update(int node,int start,int end,int l,int r,int val)
	{
		if(start>r||end<l)
		{
			return;
		}
		
		if(start>=l&&end<=r)
		{
			tree[node].lazy=val;
			tree[node].val=val;
			
			return;
		}
		
		push_down(node);
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		update(left_node,start,mid,l,r,val);
		update(right_node,mid+1,end,l,r,val);
	}
	
	int query_range(int node,int start,int end,int l,int r)
	{
		if(start>r||end<l)
		{
			return 0;
		}
		
		if(start>=l&&end<=r)
		{
			return tree[node].val;
		}
		
		push_down(node);
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		return query_range(left_node,start,mid,l,r)+query_range(right_node,mid+1,end,l,r);
	}
	
	int query_point(int node,int start,int end,int idx)
	{
		if(start==end&&start==idx)
		{
			return tree[node].val;
		}
		
		push_down(node);
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		if(idx<=mid)
		{
			return query_point(left_node,start,mid,idx);
		}
		else
		{
			return query_point(right_node,mid+1,end,idx);
		}
	}
	
public:
	segment_tree(const int n):cnt(n)
	{
		tree.resize((cnt<<2)+10);
		build(1,1,cnt);
	}
	
	void set_range(int l,int r,int val)
	{
		update(1,1,cnt,l,r,val);
	}
	
	int ask_range(int l,int r)
	{
		return query_range(1,1,cnt,l,r);
	}
	
	int ask_point(int idx)
	{
		return query_point(1,1,cnt,idx);
	}
};

void solve()
{
	cin>>n>>m;
	segment_tree pre(n),next(n);
	for(int i=1;i<=n;i++)
	{
		cin>>p[i];
	}
	
	int op,x,y;
	while(m--)
	{
		cin>>op>>x>>y;
		
		if(op==1)
		{
			if(x==1||y==n)
			{
				pre.set_range(x,y,0);
				next.set_range(x,y,0);
			}
			else
			{
				int pre_station=pre.ask_point(x-1);
				pre.set_range(x,y,pre_station);
				int next_station=next.ask_point(y+1);
				next.set_range(x,y,next_station);
			}
		}
		else
		{
			int pre_station=pre.ask_point(x);
			int next_station=next.ask_point(y);
			
			if(pre_station==0||next_station==0)
			{
				cout<<"-1\n";
			}
			else
			{
				cout<<min(p[next_station]-p[x],p[y]-p[pre_station])<<"\n";
			}
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("train2.in","r",stdin);
	freopen("train2.out","w",stdout);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
