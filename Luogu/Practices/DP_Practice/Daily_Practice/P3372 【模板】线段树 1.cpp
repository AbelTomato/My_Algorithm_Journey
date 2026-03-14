#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
const int maxn=100010;
const int max_tree_size=maxn<<2;
ll a[maxn];
ll tree[max_tree_size];
ll lazy[max_tree_size];

void build(int node,int start,int end)
{
	if(start==end)
	{
		tree[node]=a[start];
		return;
	}
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	build(left_node,start,mid);
	build(right_node,mid+1,end);
	tree[node]=tree[left_node]+tree[right_node];
}

void pushdown(int node,int start,int end)
{
	if(lazy[node]!=0)
	{
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		tree[left_node]+=lazy[node]*(mid-start+1);
		tree[right_node]+=lazy[node]*(end-mid);
		lazy[left_node]+=lazy[node];
		lazy[right_node]+=lazy[node];
		lazy[node]=0;
	}
}

void add_range(int node,int start,int end,int l,int r,ll val)
{
	if(start>=l&&end<=r)
	{
		tree[node]+=val*(end-start+1);
		lazy[node]+=val;
		return;
	}
	pushdown(node,start,end);
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	if(l<=mid)
	{
		add_range(left_node,start,mid,l,r,val);
	}
	if(r>mid)
	{
		add_range(right_node,mid+1,end,l,r,val);
	}
	tree[node]=tree[left_node]+tree[right_node];
}

ll query(int node,int start,int end,int l,int r)
{
	if(r<start||l>end)
	{
		return 0;
	}
	if(start>=l&&end<=r)
	{
		return tree[node];
	}
	pushdown(node,start,end);
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	return query(left_node,start,mid,l,r)+query(right_node,mid+1,end,l,r);
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	build(1,1,n);
	for(int i=1;i<=m;i++)
	{
		int op;
		cin>>op;
		if(op==1)
		{
			int x,y;
			ll k;
			cin>>x>>y>>k;
			add_range(1,1,n,x,y,k);
		}
		else
		{
			int x,y;
			cin>>x>>y;
			cout<<query(1,1,n,x,y)<<endl;
		}
	}
	return 0;
}
