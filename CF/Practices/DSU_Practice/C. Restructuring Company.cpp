#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int n,q;
const int maxn=2e5+10;

class union_find
{
private:
	int cnt;
	vector <int> parent;
	vector <int> rank;
	
public:
	union_find (const int n):cnt(n)
	{
		parent.resize(n+10);
		rank.resize(n+10,1);
		for(int i=1;i<=n;i++)
			parent[i]=i;
	}
	
	int find(int x)
	{
		int rt=x;
		while(parent[rt]!=rt)
		{
			rt=parent[rt];
		}
		
		while(x!=rt)
		{
			int temp=parent[x];
			parent[x]=rt;
			x=temp;
		}
		
		return rt;
	}
	
	void union_set(int x,int y)
	{
		int fx=find(x),fy=find(y);
		
		if(fx==fy)
			return;
		
		if(rank[fx]<rank[fy])
			swap(fx,fy);
		
		parent[fy]=fx;
		rank[fx]+=rank[fy];
		cnt--;
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
};

class segment_tree
{
private:
	int n;
	struct seg_node
	{
		int fa;
		int lazy;
	};
	vector <seg_node> tree;
	union_find* f;
	
	void push_up(int node)
	{
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		if(tree[left_node].fa==-1||tree[right_node].fa==-1)
			tree[node].fa=-1;
		else
		{
			int fl=f->find(tree[left_node].fa);
			int fr=f->find(tree[right_node].fa);
			tree[node].fa=(fl==fr ? fl : -1);
		}
	}
	
	void push_down(int node)
	{
		if(tree[node].lazy!=-1)
		{
			int val=tree[node].lazy;
			int left_node=(node<<1);
			int right_node=(node<<1|1);
			
			tree[left_node].fa=tree[left_node].lazy=val;
			tree[right_node].fa=tree[right_node].lazy=val;
			
			tree[node].lazy=-1;
		}
	}
	
	void build(int node,int start,int end)
	{
		tree[node].lazy=-1;
		if(start==end)
		{
			tree[node].fa=start;
			return;
		}
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		build(left_node,start,mid);
		build(right_node,mid+1,end);
		
		push_up(node);
	}
	
	void update(int node,int start,int end,int l,int r,int val)
	{
		if(start>r||end<l)
			return;
		
		if(start>=l&&end<=r)
		{
			tree[node].lazy=tree[node].fa=val;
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
	
	void collect(int node,int start,int end,int l,int r,vector <int>& rep)
	{
		if(start>r||end<l)
			return;
		
		if(start>=l&&end<=r&&tree[node].fa!=-1)
		{
			rep.push_back(tree[node].fa);
			return;
		}
		
		push_down(node);
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		collect(left_node,start,mid,l,r,rep);
		collect(right_node,mid+1,end,l,r,rep);
	}
	
	int query(int node,int start,int end,int idx)
	{
		if(start==end&&start==idx)
			return tree[node].fa;
		
		push_down(node);
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		if(idx<=mid)
			return query(left_node,start,mid,idx);
		else
			return query(right_node,mid+1,end,idx);
	}
	
public:
	segment_tree(const int size,union_find* uf):n(size),f(uf)
	{
		tree.resize((n<<2)+10);
		build(1,1,n);
	}
	
	void update_range(int l,int r,int val)
	{
		update(1,1,n,l,r,val);
	}
	
	int ask(int idx)
	{
		return query(1,1,n,idx);
	}
	
	vector <int> get_rep(int l,int r)
	{
		vector <int> rep;
		collect(1,1,n,l,r,rep);
		return rep;
	}
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>q;
	union_find f(n);
	segment_tree st(n,&f);
	
	int op,x,y;
	while(q--)
	{
		cin>>op>>x>>y;
		
		if(op==1)
		{
			int fx=f.find(st.ask(x));
			int fy=f.find(st.ask(y));
			
			f.union_set(fx,fy);
		}
		else if(op==2)
		{
			vector <int> rep;
			rep=st.get_rep(x,y);
			int base=f.find(rep[0]);
			
			for(int i=1;i<(int)rep.size();i++)
				f.union_set(base,rep[i]);
			
			st.update_range(x,y,base);
		}
		else
		{
			int fx=f.find(st.ask(x));
			int fy=f.find(st.ask(y));
			
			cout<<(f.check(fx,fy) ? "YES" : "NO")<<"\n";
		}
	}
	
	return 0;
}
