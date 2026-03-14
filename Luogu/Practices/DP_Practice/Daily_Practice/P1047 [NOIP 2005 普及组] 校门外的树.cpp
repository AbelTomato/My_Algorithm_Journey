#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<climits>
#define ll long long
#define ull unsigned long long
using namespace std;
int l,m;
const int invalid=INT_MIN;
const int maxn=10010;
int tree[4*maxn];
int lazy[4*maxn];
int lazy_set[4*maxn];
int a[maxn];

void build(int node,int start,int end)		//线段树的构建
{
	if(start==end)
	{
		tree[node]=a[start];
		return;
	}
	int mid=((start+end)>>1);
	int left_node=(node<<1)+1;
	int right_node=(node<<1)+2;
	build(left_node,start,mid);
	build(right_node,mid+1,end);
	tree[node]=tree[left_node]+tree[right_node];
}

int query(int node,int start,int end,int l,int r)
{
	if(r<start||l>end)		//当前区间与查询区间完全不重合
	{
		return 0;
	}
	if(l<=start&&r>=end)		//当前区间完全包含于查询区间，直接返回当前节点值
	{
		return tree[node];
	}
	int mid=((start+end)>>1);
	int left_node=(node<<1)+1;
	int right_node=(node<<1)+2;
	int left_sum=query(left_node,start,mid,l,r);
	int right_sum=query(right_node,mid+1,end,l,r);
	return left_sum+right_sum;
}

void update(int node,int start,int end,int idx,int val)		//单点更新
{
	if(start==end)
	{
		a[idx]=val;
		tree[node]=val;
		return;
	}
	int mid=((start+end)>>1);
	int left_node=(node<<1)+1;
	int right_node=(node<<1)+2;
	if(start<=idx&&mid>=idx)
	{
		update(left_node,start,mid,idx,val);
	}
	else
	{
		update(right_node,mid+1,end,idx,val);
	}
	tree[node]=tree[left_node]+tree[right_node];		//单点更新后更新树节点的值
}

void push_down(int node,int start,int end)		//区间更新，仅标记影响区间，等到下一次查询时再传播
{
	if(lazy[node]!=0)
	{
		int mid=((start+end)>>1);
		int left_node=(node<<1)+1;
		int right_node=(node<<1)+2;
		tree[left_node]+=lazy[node]*(mid-start+1);
		tree[right_node]+=lazy[node]*(end-mid);
		lazy[left_node]+=lazy[node];
		lazy[right_node]+=lazy[node];
		lazy[node]=0;
	}
}

void update_range(int node,int start,int end,int l,int r,int val)
{
	if(l<=start&&r>=end)
	{
		tree[node]+=val*(end-start+1);
		lazy[node]+=val;
		return;
	}
	push_down(node,start,end);
	int mid=((start+end)>>1);
	int left_node=(node<<1)+1;
	int right_node=(node<<1)+2;
	if(l<=mid)
	{
		update_range(left_node,start,mid,l,r,val);
	}
	if(r>mid)
	{
		update_range(right_node,mid+1,end,l,r,val);
	}
	tree[node]=tree[left_node]+tree[right_node];
}

void push_down_set(int node,int start,int end)
{
	if(lazy_set[node]!=invalid)
	{
		int mid=((start+end)>>1);
		int left_node=(node<<1)+1;
		int right_node=(node<<1)+2;
		tree[left_node]=lazy_set[node]*(mid-start+1);
		lazy_set[left_node]=lazy_set[node];
		tree[right_node]=lazy_set[node]*(end-mid);
		lazy_set[right_node]=lazy_set[node];
		lazy_set[node]=invalid;
	}
}

int query_range(int node,int start,int end,int l,int r)
{
	if(r<start||l>end)
	{
		return 0;
	}
	if(l<=start||r>=end)
	{
		return tree[node];
	}
	push_down_set(node,start,end);		//下推标记
	int mid=((start+end)>>1);
	int left_node=(node<<1)+1;
	int right_node=(node<<1)+2;
	return query_range(left_node,start,mid,l,r)+query_range(right_node,mid+1,end,l,r);
}

void set_range(int node,int start,int end,int l,int r,int val)
{
	if(start>=l&&end<=r)
	{
		tree[node]=val*(end-start+1);
		lazy_set[node]=val;
		return;
	}
	push_down_set(node,start,end);
	int mid=((start+end)>>1);
	int left_node=(node<<1)+1;
	int right_node=(node<<1)+2;
	if(l<=mid)
	{
		set_range(left_node,start,mid,l,r,val);
	}
	if(r>mid)
	{
		set_range(right_node,mid+1,end,l,r,val);
	}
	tree[node]=tree[left_node]+tree[right_node];
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>l>>m;
	for(int i=1;i<=m;i++)
	{
		int u,v;
		cin>>u>>v;
		set_range(0,0,l,u,v,1);
	}
	cout<<l+1-query_range(0,0,l,0,l);
	return 0;
}
