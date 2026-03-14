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
ll a[maxn];
ll diff[maxn];
ll tree[maxn<<2];
ll lazy[maxn<<2];

void build(int node,int start,int end)
{
	if(start==end)
	{
		tree[node]=diff[start];
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	build(left_node,start,mid);
	build(right_node,mid+1,end);
	
	tree[node]=tree[left_node]+tree[right_node];
}

void push_down(int node,int start,int end)
{
	if(lazy[node])
	{
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		tree[left_node]+=(mid-start+1)*lazy[node];
		lazy[left_node]+=lazy[node];
		
		tree[right_node]+=(end-mid)*lazy[node];
		lazy[right_node]+=lazy[node];
		
		lazy[node]=0;
	}
}

void update(int node,int start,int end,int l,int r,int val)
{
	if(end<l||start>r)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		tree[node]+=val*(end-start+1);
		lazy[node]+=val;
		return;
	}
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	if(l<=mid)
	{
		update(left_node,start,mid,l,r,val);
	}
	if(r>mid)
	{
		update(right_node,mid+1,end,l,r,val);
	}
	
	tree[node]=tree[left_node]+tree[right_node];
}

ll query(int node,int start,int end,int l,int r)
{
	if(end<l||start>r)
	{
		return 0;
	}
	
	if(start>=l&&end<=r)
	{
		return tree[node];
	}
	
	push_down(node,start,end);
	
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
		diff[i]=a[i]-a[i-1];
	}
	
	build(1,1,n);
	
	for(int i=1;i<=m;i++)
	{
		int op;
		cin>>op;
		if(op==1)
		{
			ll l,r,k,d;
			cin>>l>>r>>k>>d;
			update(1,1,n,l,l,k);
			if(l+1<=r)
			{
				update(1,1,n,l+1,r,d);
			}
			if(r+1<=n)
			{
				update(1,1,n,r+1,r+1,-(k+(r-l)*d));
			}
		}
		else
		{
			int p;
			cin>>p;
			cout<<query(1,1,n,1,p)<<endl;
		}
	}
	return 0;
}
