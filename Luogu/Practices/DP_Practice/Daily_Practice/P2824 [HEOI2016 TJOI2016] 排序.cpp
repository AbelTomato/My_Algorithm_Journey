#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m,q;
const int maxn=1e5+10;
vector <int> per;
struct operate
{
	int op,l,r;
}a[maxn];

class segment_tree
{
private:
	int n;
	struct seg_node
	{
		int cnt1,cnt0;
		int len;
		int lazy;
	};
	vector <seg_node> tree;
	vector <int> p;
	
	void apply(int node,int len,int val)
	{
		tree[node].cnt0=len*(1-val);
		tree[node].cnt1=len*val;
		tree[node].lazy=val;
	}
	
	void push_up(int node)
	{
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		tree[node].cnt0=tree[left_node].cnt0+tree[right_node].cnt0;
		tree[node].cnt1=tree[left_node].cnt1+tree[right_node].cnt1;
	}
	
	void push_down(int node)
	{
		if(tree[node].lazy!=-1)
		{
			int val=tree[node].lazy;
			int left_node=(node<<1);
			int right_node=(node<<1|1);
			
			apply(left_node,tree[left_node].len,val);
			apply(right_node,tree[right_node].len,val);
			
			tree[node].lazy=-1;
		}
	}
	
	void build(int node,int start,int end)
	{
		tree[node].lazy=-1;
		tree[node].len=end-start+1;
		
		if(start==end)
		{
			tree[node].cnt0=1-p[start];
			tree[node].cnt1=p[start];
			
			return;
		}
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		build(left_node,start,mid);
		build(right_node,mid+1,end);
		
		push_up(node);
	}
	
	void update_range(int node,int start,int end,int l,int r,int val)
	{
		if(start>r||end<l)
		{
			return;
		}
		
		if(start>=l&&end<=r)
		{
			apply(node,tree[node].len,val);
			return;
		}
		
		push_down(node);
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		update_range(left_node,start,mid,l,r,val);
		update_range(right_node,mid+1,end,l,r,val);
		
		push_up(node);
	}
	
	int query_point(int node,int start,int end,int idx)
	{
		if(start==end)
		{
			return tree[node].cnt1;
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
	
	int query_range(int node,int start,int end,int l,int r)
	{
		if(start>r||end<l)
		{
			return 0;
		}
		
		if(start>=l&&end<=r)
		{
			return tree[node].cnt1;
		}
		
		push_down(node);
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		return query_range(left_node,start,mid,l,r)+query_range(right_node,mid+1,end,l,r);
	}
	
public:
	segment_tree(const vector <int>& per):p(per)
	{
		n=p.size();
		tree.resize((n<<2)+10);
		build(1,1,n);
	}
	
	void update(int l,int r,int val)
	{
		update_range(1,1,n,l,r,val);
	}
	
	int ask(int idx)
	{
		return query_point(1,1,n,idx);
	}
	
	int get_num(int l,int r)
	{
		return query_range(1,1,n,l,r);
	}
};

bool check(int x)
{
	vector <int> per_01(n+10);
	
	for(int i=1;i<=n;i++)
	{
		if(per[i]>=x)
		{
			per_01[i]=1;
		}
		else
		{
			per_01[i]=0;
		}
	}
	
	segment_tree st(per_01);
	
	for(int i=1;i<=m;i++)
	{
		int op=a[i].op,l=a[i].l,r=a[i].r;
		int cnt=st.get_num(l,r);
		
		if(op==0)
		{
			st.update(l,r-cnt,0);
			st.update(r-cnt+1,r,1);
		}
		else
		{
			st.update(l,l+cnt-1,1);
			st.update(l+cnt,r,0);
		}
	}
	
	int res=st.ask(q);
	
	if(res)
	{
		return true;
	}
	else
	{
		return false;
	}
}

int binary(int left,int right)
{
	int mid;
	int ans;
	
	while(left<=right)
	{
		mid=((left+right)>>1);
		
//		cout<<left<<" "<<right<<endl;
		
		if(check(mid))
		{
			ans=mid;
			left=mid+1;
			
//			if(left==right-1)
//			{
//				return left;
//			}
		}
		else
		{
			right=mid-1;
		}
	}
	
	return ans;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	per.resize(n+10);
	
	for(int i=1;i<=n;i++)
	{
		cin>>per[i];
	}
	
	for(int i=1;i<=m;i++)
	{
		cin>>a[i].op>>a[i].l>>a[i].r;
	}
	
	cin>>q;
	
	cout<<binary(1,n);
	
	return 0;
}
