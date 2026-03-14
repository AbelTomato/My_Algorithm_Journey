#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
const int maxn=1000010;
const int max_tree_size=maxn<<2;
ll r[maxn];
ll tree[max_tree_size];
ll lazy[max_tree_size];

void build(int node,int start,int end)
{
	if(start==end)
	{
		tree[node]=r[start];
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
		lazy[left_node]+=lazy[node];
		
		tree[right_node]+=lazy[node]*(end-mid);
		lazy[right_node]+=lazy[node];
		
		lazy[node]=0;
	}
}

void update(int node,int start,int end,int l,int r,int val)
{
	if(start>r||end<l)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		tree[node]+=(end-start+1)*val;
		lazy[node]+=val;
		return;
	}
	
	pushdown(node,start,end);
	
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
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>r[i];
	}
	build(1,1,n);
	return 0;
}
