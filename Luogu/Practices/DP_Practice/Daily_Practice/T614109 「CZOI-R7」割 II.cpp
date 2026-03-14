#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,k;
string s;
const int maxn=1e6+10;
int a[maxn];
bool flag[maxn];
struct seg_node
{
	int lc,rc;
	int cnt;
}tree[maxn<<2];

void push_up(int node)
{
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	tree[node].cnt=tree[left_node].cnt+tree[right_node].cnt;
	if(tree[left_node].rc==tree[right_node].lc)
	{
		tree[node].cnt--;
	}
	
	tree[node].lc=tree[left_node].lc;
	tree[node].rc=tree[right_node].rc;
}

void build_segment_tree(int node,int start,int end)
{
	if(start==end)
	{
		tree[node].cnt=1;
		tree[node].lc=tree[node].rc=a[start];
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	build_segment_tree(left_node,start,mid);
	build_segment_tree(right_node,mid+1,end);
	
	push_up(node);
}

seg_node merge_node(seg_node lnode,seg_node rnode)
{
	seg_node res;
	res.cnt=lnode.cnt+rnode.cnt;
	
	if(lnode.rc==rnode.lc)
	{
		res.cnt--;
	}
	
	res.lc=lnode.lc;
	res.rc=rnode.rc;
	
	return res;
}

seg_node query(int node,int start,int end,int l,int r)
{
	if(start>=l&&end<=r)
	{
		return tree[node];
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	if(r<=mid)
	{
		return query(left_node,start,mid,l,r);
	}
	else if(l>mid)
	{
		return query(right_node,mid+1,end,l,r);
	}
	else
	{
		seg_node lnode=query(left_node,start,mid,l,r);
		seg_node rnode=query(right_node,mid+1,end,l,r);
		
		return merge_node(lnode,rnode);
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>k>>s;
	if(k==n)
	{
		cout<<0;
	}
	else if(k==n-1)
	{
		cout<<n;
	}
	else
	{
		for(int i=0;i<n;i++)
		{
			a[i+1]=s[i]-'a';
		}
		
		build_segment_tree(1,1,n);
		
		int cnt=query(1,1,n,1,n).cnt;
		int num1=n-cnt,num2=cnt-1;
		
		int ans_min=max(0,k-num2);
		int ans_max=min(k,num1);
		
		cout<<ans_max-ans_min+1;
	}
	
	return 0;
}
