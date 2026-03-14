#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=5e4+10;
bool flag;
struct seg_node
{
	int l0,r0;
	int cont_0;
	int lazy;
	int len;
}tree[maxn<<2];

void apply_set(int node,int len,int val)
{
	tree[node].l0=tree[node].r0=len*(1-val);
	tree[node].cont_0=len*(1-val);
	tree[node].lazy=val;
}

void push_up(int node)
{
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	tree[node].l0=tree[left_node].l0;
	if(tree[left_node].l0==tree[left_node].len)
	{
		tree[node].l0+=tree[right_node].l0;
	}
	
	tree[node].r0=tree[right_node].r0;
	if(tree[right_node].r0==tree[right_node].len)
	{
		tree[node].r0+=tree[left_node].r0;
	}
	
	tree[node].cont_0=max({tree[left_node].cont_0,tree[right_node].cont_0,tree[left_node].r0+tree[right_node].l0});
}

void push_down(int node)
{
	if(tree[node].lazy!=-1)
	{
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		int val=tree[node].lazy;
		
		apply_set(left_node,tree[left_node].len,val);
		apply_set(right_node,tree[right_node].len,val);
		
		tree[node].lazy=-1;
	}
}

void build_segment_tree(int node,int start,int end)
{
	tree[node].lazy=-1;
	tree[node].len=end-start+1;
	
	if(start==end)
	{
		tree[node].l0=tree[node].r0=tree[node].cont_0=1;
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	build_segment_tree(left_node,start,mid);
	build_segment_tree(right_node,mid+1,end);
	
	push_up(node);
}

void update(int node,int start,int end,int l,int r,int val)
{
	if(start>r||end<l)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		apply_set(node,tree[node].len,val);
		return;
	}
	
	push_down(node);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	update(left_node,start,mid,l,r,val);
	update(right_node,mid+1,end,l,r,val);
	
	push_up(node);
}

//seg_node merge_node(seg_node lnode,seg_node rnode)
//{
//	seg_node res;
//	
//	res.l0=lnode.l0;
//	if(lnode.l0==lnode.len)
//	{
//		res.l0+=rnode.l0;
//	}
//	
//	res.r0=rnode.r0;
//	if(rnode.r0==rnode.len)
//	{
//		res.r0+=lnode.r0;
//	}
//	
//	res.cont_0=max({lnode.cont_0,rnode.cont_0,lnode.r0+rnode.l0});
//	res.len=lnode.len+rnode.len;
//	res.lazy=-1;
//	
//	return res;
//}
//
//seg_node query(int node,int start,int end,int l,int r)
//{
//	if(start>=l&&end<=r)
//	{
//		return tree[node];
//	}
//	
//	push_down(node);
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1);
//	int right_node=(node<<1|1);
//	
//	if(r<=mid)
//	{
//		return query(left_node,start,mid,l,r);
//	}
//	else if(l>mid)
//	{
//		return query(right_node,mid+1,end,l,r);
//	}
//	else
//	{
//		seg_node lnode=query(left_node,start,mid,l,r);
//		seg_node rnode=query(right_node,mid+1,end,l,r);
//		
//		return merge_node(lnode,rnode);
//	}
//}
//
//bool check(int mid,int x)
//{
//	if(mid+x-1>n)
//	{
//		return false;
//	}
//	
//	seg_node res=query(1,1,n,mid,mid+x-1);
//	
////	cout<<res.cont_0<<endl;
//	
//	if(res.cont_0>=x)
//	{
//		return true;
//	}
//	else
//	{
//		return false;
//	}
//}
//
//int binary(int left,int right,int x)
//{
//	int mid;
//	
//	while(left<right)
//	{
//		mid=(left+right)>>1;
////		cout<<left<<" "<<right<<endl;
//		
//		if(check(mid,x))
//		{
//			flag=true;
//			right=mid;
//		}
//		else
//		{
//			left=mid+1;
//		}
//	}
//	
//	return left;
//}

int query(int node,int start,int end,int x)
{
	if(tree[node].cont_0<x)
	{
		return 0;
	}
	
	if(start==end)
	{
		return start;
	}
	
	push_down(node);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	if(tree[left_node].cont_0>=x)
	{
		return query(left_node,start,mid,x);
	}
	else if(tree[left_node].r0+tree[right_node].l0>=x)
	{
		return mid-tree[left_node].r0+1;
	}
	else
	{
		return query(right_node,mid+1,end,x);
	}
	
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	
	build_segment_tree(1,1,n);
	
	while(m--)
	{
		int op;
		cin>>op;
		
		if(op==1)
		{
			flag=false;
			
			int x;
			cin>>x;
			
			int ans=query(1,1,n,x);
			
			if(ans==0)
			{
				cout<<"0\n";
			}
			else
			{
				cout<<ans<<"\n";
				update(1,1,n,ans,ans+x-1,1);
			}
//			int ans=binary(1,n,x);
//			
//			if(flag)
//			{
//				update(1,1,n,ans,ans+x-1,1);
//				cout<<ans<<"\n";
//			}
//			else
//			{
//				cout<<"0\n";
//			}
		}
		else
		{
			int x,y;
			cin>>x>>y;
			
			update(1,1,n,x,x+y-1,0);
		}
	}
	
	return 0;
}
