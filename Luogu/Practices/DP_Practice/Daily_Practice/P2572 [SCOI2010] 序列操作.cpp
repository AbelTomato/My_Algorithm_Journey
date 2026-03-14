//#include<iostream>
//#include<algorithm>
//#include<cstring>
//#include<iomanip>
//#include<vector>
//#include<cmath>
//#include<climits>
//#define ll long long
//#define ull unsigned long long
//using namespace std;
//
//int n,m;
//const int maxn=1e5+10;
//const int INVALID=INT_MAX;
//bool a[maxn];
//struct seg_node
//{
//	int cnt;
//	int left,right;
////	int lazy_set;
////	int lazy_opp;
//	int max_con;
//}tree[maxn<<2];
//
//void push_up(int node)
//{
//	int left_node=(node<<1|1);
//	int right_node=left_node+1;
//	
//	tree[node].cnt=tree[left_node].cnt+tree[right_node].cnt;
//	tree[node].left=tree[left_node].left;
//	tree[node].right=tree[right_node].right;
//	
//	tree[node].max_con=max(max(tree[left_node].max_con,tree[right_node].max_con),tree[left_node].right+tree[right_node].left);
//}
//
////void push_down(int node,int start,int end)
////{
////	if(tree[node].lazy_set!=INVALID)
////	{
////		int val=tree[node].lazy_set;
////		int mid=((start+end)>>1);
////		int left_node=(node<<1|1);
////		int right_node=left_node+1;
////		int left_len=mid-start+1;
////		int right_len=end-mid;
////		
////		tree[left_node].cnt=left_len*val;
////		tree[left_node].lazy_set=val;
////	}
////}
//
//void build_segment_tree(int node,int start,int end)
//{
//	if(start==end)
//	{
//		tree[node].cnt=a[start];
//		tree[node].left=tree[node].right=a[start];
//		tree[node].max_con=a[start];
//		
//		return;
//	}
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1|1);
//	int right_node=left_node+1;
//	
//	build_segment_tree(left_node,start,mid);
//	build_segment_tree(right_node,mid+1,end);
//	
//	push_up(node);
//}
//
//void update_set(int node,int start,int end,int l,int r,int val)
//{
//	if(start>r||end<l)
//	{
//		return;
//	}
//	
//	if(start>=l&&end<=r)
//	{
//		int len=(end-start+1);
//		tree[node].cnt=len*val;
//		tree[node].left=tree[node].right=len*val;
//		tree[node].max_con=len*val;
//		
//		return;
//	}
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1|1);
//	int right_node=left_node+1;
//	
//	update_set(left_node,start,mid,l,r,val);
//	update_set(right_node,mid+1,end,l,r,val);
//	
//	push_up(node);
//}
//
//void update_opp(int node,int start,int end,int l,int r)
//{
//	if(start>r||end<l)
//	{
//		return;
//	}
//	
//	if(start==end)
//	{
//		tree[node].cnt=1-tree[node].cnt;
//		tree[node].left=tree[node].right=1-tree[node].left;
//		tree[node].max_con=1-tree[node].max_con;
//		
//		return;
//	}
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1|1);
//	int right_node=left_node+1;
//	
//	update_opp(left_node,start,mid,l,r);
//	update_opp(right_node,mid+1,end,l,r);
//	
//	push_up(node);
//}
//
//int query_total(int node,int start,int end,int l,int r)
//{
//	if(start>r||end<l)
//	{
//		return 0;
//	}
//	
//	if(start>=l&&end<=r)
//	{
//		return tree[node].cnt;
//	}
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1|1);
//	int right_node=left_node+1;
//	
//	return query_total(left_node,start,mid,l,r)+query_total(right_node,mid+1,end,l,r);
//}
//
//seg_node merge_node(seg_node left,seg_node right)
//{
//	seg_node node;
//	
//	node.cnt=left.cnt+right.cnt;
//	node.left=left.left;
//	node.right=right.right;
//	node.max_con=max(max(left.max_con,right.max_con),left.right+right.left);
//	
//	return node;
//}
//
//seg_node query_cont(int node,int start,int end,int l,int r)
//{
//	if(start>=l&&end<=r)
//	{
//		return tree[node];
//	}
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1|1);
//	int right_node=left_node+1;
//	
//	if(r<=mid)
//	{
//		return query_cont(left_node,start,mid,l,r);
//	}
//	else if(l>mid)
//	{
//		return query_cont(right_node,mid+1,end,l,r);
//	}
//	else
//	{
//		seg_node left=query_cont(left_node,start,mid,l,r);
//		seg_node right=query_cont(right_node,mid+1,end,l,r);
//		
//		return merge_node(left,right);
//	}
//}
//
//int main()
//{
//	ios_base::sync_with_stdio(false);
//	cin.tie(nullptr);
//	
//	cin>>n>>m;
//	for(int i=0;i<n;i++)
//	{
//		cin>>a[i];
//	}
//	
//	build_segment_tree(0,0,n-1);
//	
//	while(m--)
//	{
//		int op,l,r;
//		cin>>op>>l>>r;
//		
//		if(op==0)
//		{
//			update_set(0,0,n-1,l,r,0);
//		}
//		else if(op==1)
//		{
//			update_set(0,0,n-1,l,r,1);
//		}
//		else if(op==2)
//		{
//			update_opp(0,0,n-1,l,r);
//		}
//		else if(op==3)
//		{
//			cout<<query_total(0,0,n-1,l,r)<<"\n";
//		}
//		else
//		{
//			cout<<query_cont(0,0,n-1,l,r).max_con<<"\n";
//		}
//	}
//	
//	return 0;
//}

#include<iostream>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
const int maxn=1e5+10;
int a[maxn];
struct seg_node
{
	int cnt;
	int l1,r1,l0,r0;
	int cont_0,cont_1;
	int lazy_set,lazy_opp;
	int len;
}tree[maxn<<2];

void apply_set(int node,int len,int val)
{
	tree[node].cnt=len*val;
	tree[node].l0=tree[node].r0=len*(1-val);
	tree[node].l1=tree[node].r1=len*val;
	tree[node].cont_0=len*(1-val);
	tree[node].cont_1=len*val;
	tree[node].lazy_set=val;
	tree[node].lazy_opp=0;
}

void apply_opp(int node,int len)
{
	tree[node].cnt=len-tree[node].cnt;
	swap(tree[node].cont_0,tree[node].cont_1);
	swap(tree[node].l0,tree[node].l1);
	swap(tree[node].r0,tree[node].r1);
	
	if(tree[node].lazy_set!=-1)
	{
		tree[node].lazy_set^=1;
	}
	else
	{
		tree[node].lazy_opp^=1;
	}
}

void push_up(int node)
{
	int left_node=(node<<1|1);
	int right_node=left_node+1;
	
	tree[node].cnt=tree[left_node].cnt+tree[right_node].cnt;
	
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
	
	tree[node].l1=tree[left_node].l1;
	if(tree[left_node].l1==tree[left_node].len)
	{
		tree[node].l1+=tree[right_node].l1;
	}
	
	tree[node].r1=tree[right_node].r1;
	if(tree[right_node].r1==tree[right_node].len)
	{
		tree[node].r1+=tree[left_node].r1;
	}
	
	tree[node].cont_0=max(max(tree[left_node].cont_0,tree[right_node].cont_0),tree[left_node].r0+tree[right_node].l0);
	tree[node].cont_1=max(max(tree[left_node].cont_1,tree[right_node].cont_1),tree[left_node].r1+tree[right_node].l1);
}

void push_down(int node,int start,int end)
{
	int mid=((start+end)>>1);
	int left_node=(node<<1|1);
	int right_node=left_node+1;
	int left_len=(mid-start+1);
	int right_len=(end-mid);
	
	if(tree[node].lazy_set!=-1)
	{
		int val=tree[node].lazy_set;
		
		apply_set(left_node,left_len,val);
		apply_set(right_node,right_len,val);
		
		tree[node].lazy_set=-1;
	}
	if(tree[node].lazy_opp)
	{
		apply_opp(left_node,left_len);
		apply_opp(right_node,right_len);
		
		tree[node].lazy_opp=0;
	}
}

void build_segment_tree(int node,int start,int end)
{
	tree[node].lazy_set=-1;
	tree[node].len=end-start+1;
	
	if(start==end)
	{
		tree[node].cnt=a[start];
		tree[node].cont_0=1-a[start];
		tree[node].cont_1=a[start];
		tree[node].l0=tree[node].r0=1-a[start];
		tree[node].l1=tree[node].r1=a[start];
		
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1|1);
	int right_node=left_node+1;
	
	build_segment_tree(left_node,start,mid);
	build_segment_tree(right_node,mid+1,end);
	
	push_up(node);
}

void update_set(int node,int start,int end,int l,int r,int val)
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
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1|1);
	int right_node=left_node+1;
	
	update_set(left_node,start,mid,l,r,val);
	update_set(right_node,mid+1,end,l,r,val);
	
	push_up(node);
}

void update_opp(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		apply_opp(node,tree[node].len);
		return;
	}
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1|1);
	int right_node=left_node+1;
	
	update_opp(left_node,start,mid,l,r);
	update_opp(right_node,mid+1,end,l,r);
	
	push_up(node);
}

int query_total(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return 0;
	}
	
	if(start>=l&&end<=r)
	{
		return tree[node].cnt;
	}
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1|1);
	int right_node=left_node+1;
	
	return query_total(left_node,start,mid,l,r)+query_total(right_node,mid+1,end,l,r);
}

seg_node merge_node(seg_node lnode,seg_node rnode)
{
	seg_node node;
	
	node.cnt=lnode.cnt+rnode.cnt;
	node.len=lnode.len+rnode.len;
	
	node.l0=lnode.l0;
	if(lnode.l0==lnode.len)
	{
		node.l0+=rnode.l0;
	}
	
	node.l1=lnode.l1;
	if(lnode.l1==lnode.len)
	{
		node.l1+=rnode.l1;
	}
	
	node.r0=rnode.r0;
	if(rnode.r0==rnode.len)
	{
		node.r0+=lnode.r0;
	}
	
	node.r1=rnode.r1;
	if(rnode.r1==rnode.len)
	{
		node.r1+=lnode.r1;
	}
	
	node.cont_0=max(max(lnode.cont_0,rnode.cont_0),lnode.r0+rnode.l0);
	node.cont_1=max(max(lnode.cont_1,rnode.cont_1),lnode.r1+rnode.l1);
	
	node.lazy_set=-1;
	node.lazy_opp=0;
	
	return node;
}

seg_node query_cont(int node,int start,int end,int l,int r)
{
	if(start>=l&&end<=r)
	{
		return tree[node];
	}
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1|1);
	int right_node=left_node+1;
	
	if(r<=mid)
	{
		return query_cont(left_node,start,mid,l,r);
	}
	else if(l>mid)
	{
		return query_cont(right_node,mid+1,end,l,r);
	}
	else
	{
		seg_node lnode=query_cont(left_node,start,mid,l,r);
		seg_node rnode=query_cont(right_node,mid+1,end,l,r);
		
		return merge_node(lnode,rnode);
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	
	build_segment_tree(0,0,n-1);
	
	while(m--)
	{
		int op,l,r;
		cin>>op>>l>>r;
		
		if(op==0)
		{
			update_set(0,0,n-1,l,r,0);
		}
		else if(op==1)
		{
			update_set(0,0,n-1,l,r,1);
		}
		else if(op==2)
		{
			update_opp(0,0,n-1,l,r);
		}
		else if(op==3)
		{
			cout<<query_total(0,0,n-1,l,r)<<"\n";
		}
		else
		{
			cout<<query_cont(0,0,n-1,l,r).cont_1<<"\n";
		}
	}
	return 0;
}
