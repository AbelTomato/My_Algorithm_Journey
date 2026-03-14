#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<climits>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n,q;
const int maxn=250010;
const int INF=INT_MIN;
int a[maxn];
int cnt_0[maxn],cnt_1[maxn];

class recursion_segment_tree
{
private:
	int n;
	vector <int> num;
	vector <int> tree;
	
	void push_up(int node)
	{
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		tree[node]=max(tree[left_node],tree[right_node]);
	}
	
	void build(int node,int start,int end)
	{
		if(start==end)
		{
			tree[node]=num[start];
			return;
		}
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		build(left_node,start,mid);
		build(right_node,mid+1,end);
		
		push_up(node);
	}
	
	int query(int node,int start,int end,int l,int r)
	{
		if(start>r||end<l)
		{
			return INF;
		}
		
		if(start>=l&&end<=r)
		{
			return tree[node];
		}
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		return max(query(left_node,start,mid,l,r),query(right_node,mid+1,end,l,r));
	}
	
public:
	recursion_segment_tree(const int size,const vector <int>& arr):n(size),num(arr)
	{
		tree.resize((n<<2)+10);
		build(1,1,n);
	}
	
	int query_max(int l,int r)
	{
		return query(1,1,n,l,r);
	}
};

class segment_tree
{
private:
	int n;
	vector <int> tree;
	
public:
	segment_tree(const int size,const vector <int>& contin):n(size)
	{
		tree.resize(n<<1);
		
		for(int i=0;i<n;i++)
		{
			tree[n+i]=contin[i+1];
		}
		
		for(int i=n-1;i>0;i--)
		{
			tree[i]=max(tree[i<<1],tree[i<<1|1]);
		}
	}
	
	int query_max(int l,int r)
	{
		l--;
		r--;
		l+=n;
		r+=n;
		
		int res=INF;
		
		while(l<=r)
		{
			if(l&1)
			{
				res=max(res,tree[l++]);
			}
			if(!(r&1))
			{
				res=max(res,tree[r--]);
			}
			
			l>>=1;
			r>>=1;
		}
		
		return res;
	}
};

class sparse_table
{
private:
	vector <vector<int>> st;
	vector <int> log_table;
	
public:
	sparse_table(const vector <int>& arr)
	{
		int n=arr.size();
		int k=log2(n)+1;
		st.resize(n+1,vector <int> (k));
		log_table.resize(n+1);
		
		log_table[1]=0;
		for(int i=2;i<=n;i++)
		{
			log_table[i]=log_table[i>>1]+1;
		}
		
		for(int i=1;i<=n;i++)
		{
			st[i][0]=arr[i];
		}
		for(int j=1;j<k;j++)
		{
			for(int i=1;i+(1<<j)-1<=n;i++)
			{
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			}
		}
	}
	
	int query_max(int l,int r)
	{
		if(l>r)
		{
			return 1;
		}
		
		int j=log_table[r-l+1];
		return max(st[l][j],st[r-(1<<j)+1][j]);
	}
};

void solve()
{
	cin>>n>>q;
	vector <int> contin(n+10);
	contin[1]=1;
	cnt_0[0]=cnt_1[0]=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		
		cnt_0[i]=(a[i]==0 ? cnt_0[i-1]+1 : cnt_0[i-1]);		//计算0和1个数的前缀和
		cnt_1[i]=(a[i]==1 ? cnt_1[i-1]+1 : cnt_1[i-1]);
		
		if(i>1)
		{
			if(a[i]!=a[i-1])
			{
				contin[i]=1;
			}
			else
			{
				contin[i]=contin[i-1]+1;
			}
		}
	}
	
	recursion_segment_tree st(n,contin);
	int l,r;
	while(q--)
	{
		cin>>l>>r;
		int len=r-l+1;
		int num_0=cnt_0[r]-cnt_0[l-1],num_1=cnt_1[r]-cnt_1[l-1];
		if(len%3||num_0%3||num_1%3)
		{
			cout<<"-1\n";
			continue;
		}
		
		int max_contin=1;
		if(l+1<=r)
		{
			max_contin=st.query_max(l+1,r);
		}
		
		int min_cost=num_0/3+num_1/3+(max_contin>1 ? 0 : 1);
		
		cout<<min_cost<<"\n";
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
