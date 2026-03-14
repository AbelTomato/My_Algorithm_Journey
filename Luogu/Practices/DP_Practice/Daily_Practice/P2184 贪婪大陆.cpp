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
//const int INF=INT_MIN;
//int tree[maxn<<2],lazy[maxn<<2];
//
//void push_up(int node)
//{
//	int left_node=(node<<1);
//	int right_node=(node<<1|1);
//	
////	tree[node]=max(tree[left_node],tree[right_node]);
//	tree[node]=tree[left_node]+tree[right_node];
//}
//
//void push_down(int node)
//{
//	if(lazy[node])
//	{
//		int left_node=(node<<1);
//		int right_node=(node<<1|1);
//		
//		tree[left_node]+=lazy[node];
//		lazy[left_node]+=lazy[node];
//		
//		tree[right_node]+=lazy[node];
//		lazy[right_node]+=lazy[node];
//		
//		lazy[node]=0;
//	}
//}
//
//void update(int node,int start,int end,int l,int r)
//{
//	if(start>r||end<l)
//	{
//		return;
//	}
//	
//	if(start>=l&&end<=r)
//	{
//		tree[node]++;
//		lazy[node]++;
//		
//		return;
//	}
//	
//	push_down(node);
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1);
//	int right_node=(node<<1|1);
//	
//	update(left_node,start,mid,l,r);
//	update(right_node,mid+1,end,l,r);
//	
//	push_up(node);
//}
//
//int query(int node,int start,int end,int l,int r)
//{
//	if(start>r||end<l)
//	{
//		return 0;
//	}
//	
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
////	return max(query(left_node,start,mid,l,r),query(right_node,mid+1,end,l,r));
//	return query(left_node,start,mid,l,r)+query(right_node,mid+1,end,l,r);
//}
//
//int main()
//{
//	ios_base::sync_with_stdio(false);
//	cin.tie(nullptr);
//	
//	cin>>n>>m;
//	
//	while(m--)
//	{
//		int op,l,r;
//		cin>>op>>l>>r;
//		
//		if(op==1)
//		{
//			update(1,1,n,l,l);
//			update(1,1,n,r,r);
//		}
//		else
//		{
//			cout<<query(1,1,n,l,r)<<"\n";
//		}
//	}
//	return 0;
//}

#include<iostream>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=1e5+10;
int cnt;

class segment_tree
{
private:
	int n;
	vector <int> tree,lazy;
	
	void push_up(int node)
	{
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		tree[node]=tree[left_node]+tree[right_node];
	}
	
	void push_down(int node,int start,int end)
	{
		if(lazy[node])
		{
			int val=lazy[node];
			int mid=((start+end)>>1);
			int left_node=(node<<1);
			int right_node=(node<<1|1);
			int left_len=(mid-start+1);
			int right_len=(end-mid);
			
			tree[left_node]+=left_len*val;
			lazy[left_node]+=val;
			
			tree[right_node]+=right_len*val;
			lazy[right_node]+=val;
			
			lazy[node]=0;
		}
	}
	
	void build(int node,int start,int end)
	{
		if(start==end)
		{
			tree[node]=0;
			lazy[node]=0;
			
			return;
		}
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		build(left_node,start,mid);
		build(right_node,mid+1,end);
		
		push_up(node);
	}
	
	void update_point(int node,int start,int end,int idx)
	{
		if(start==end)
		{
			tree[node]++;
			
			return;
		}
		
		push_down(node,start,end);
		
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
	
	int query(int node,int start,int end,int l,int r)
	{
		if(start>r||end<l)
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
	
public:
	segment_tree(int len):n(len)
	{
		tree.resize(n<<2);
		lazy.resize(n<<2);
		build(1,1,n);
	}
	
	void update(int idx)
	{
		update_point(1,1,n,idx);
	}
	
	int ask(int l,int r)
	{
		return query(1,1,n,l,r);
	}
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	segment_tree l_st(n);
	segment_tree r_st(n);
	
	while(m--)
	{
		int op,l,r;
		cin>>op>>l>>r;
		
		if(op==1)
		{
			l_st.update(l);
			r_st.update(r);
			cnt++;
		}
		else
		{
			int num1=r_st.ask(1,l-1);
			int num2=l_st.ask(r+1,n);
			
			cout<<cnt-num1-num2<<"\n";
		}
	}
	
	return 0;
}
