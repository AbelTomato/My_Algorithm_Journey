#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
const int maxn=3e4+10;
const int maxa=1e5+10;
int a[maxn];
int t[maxa];
int smaller[maxn],bigger[maxn];
int tree[maxa<<2];
ll ans;

void push_up(int node)
{
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	tree[node]=tree[left_node]+tree[right_node];
}

void update_point(int node,int start,int end,int idx)
{
	if(start==end)
	{
		tree[node]++;
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	if(idx<=mid)
	{
		update_point(left_node,start,mid,idx);
	}
	else
	{
		update_point(right_node,mid+1,end,idx);
	}
	
	push_up(node);
}

int query_sum(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return 0;
	}
	
	if(start>=l&&end<=r)
	{
		return tree[node];
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	return query_sum(left_node,start,mid,l,r)+query_sum(right_node,mid+1,end,l,r);
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	
	for(int i=1;i<=n;i++)
	{
		update_point(1,1,maxa,a[i]);
		
		smaller[i]+=query_sum(1,1,maxa,1,a[i]-1);
	}
	
	memset(tree,0,sizeof(tree));
	
	for(int i=n;i>=1;i--)
	{
		update_point(1,1,maxa,a[i]);
		
		bigger[i]+=query_sum(1,1,maxa,a[i]+1,maxa);
	}
	
	for(int i=1;i<=n;i++)
	{
		ans+=smaller[i]*bigger[i];
	}
	
	cout<<ans;
	return 0;
}
