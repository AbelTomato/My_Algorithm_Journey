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

int t;
int n;
const int maxn=510;
int len[maxn];
bool check;
int max_len;
struct str
{
	int len;
	int id;
}node[maxn];

int query(int x,int k,vector <int>& set)
{
	cout<<"? "<<x<<" "<<k;
	for(auto elem:set)
	{
		cout<<" "<<elem;
	}
	cout<<"\n";
	cout.flush();
	
	int res;
	cin>>res;
	return res;
}

bool cmp(str x,str y)
{
	return x.len>y.len;
}

bool cmp1(int x,int y)
{
	return len[x]>len[y];
}

void dfs(int u,int now_len,vector <int>& node_set,vector <vector <int>>& len_set)
{
	if(now_len==0)
	{
		check=true;
		cout<<"! "<<max_len;
		for(auto x:node_set)
		{
			cout<<" "<<x;
		}
		cout<<"\n";
		return;
	}
	
	for(auto v:len_set[now_len])
	{
		node_set.push_back(v);
		if(now_len!=max_len)
		{
			int res=query(u,max_len-now_len+1,node_set);
			if(res!=1)
			{
				dfs(v,now_len-1,node_set,len_set);
				if(check)
					return;
			}
		}
		else
		{
			dfs(v,now_len-1,node_set,len_set);
		}
		node_set.pop_back();
	}
}

void solve()
{
	check=false;
	max_len=0;
	cin>>n;
	
	vector <int> set;
	for(int i=1;i<=n;i++)
	{
		set.push_back(i);
	}
	
	int start;
	for(int i=1;i<=n;i++)
	{
		int res=query(i,n,set);
		len[i]=res;
		node[i].id=i;
		node[i].len=res;
		
		if(res>max_len)
		{
			max_len=res;
			start=i;
		}
	}
	
	int cur_len=1;
	sort(node+1,node+n+1,cmp);
	vector <int> ans;
	ans.push_back(start);
	for(int i=1;i<=n;i++)
	{
		int id=node[i].id;
		if(id==start)
			continue;
		
		ans.push_back(id);
		cur_len++;
		int res=query(start,cur_len,ans);
		if(res!=cur_len)
		{
			ans.pop_back();
			cur_len--;
		}
		
		if(cur_len==max_len)
			break;
	}
	
	cout<<"! "<<max_len;
	for(auto x:ans)
	{
		cout<<" "<<x;
	}
	cout<<"\n";
	cout.flush();
	
//	vector <int> ans;
//	ans.push_back(start);
//	for(int i=1;i<=n;i++)
//	{
//		if(i==start)
//			continue;
//		vector <int> nodes;
//		for(int j=1;j<=n;j++)
//		{
//			if(j==i)
//				continue;
//			nodes.push_back(j);
//		}
//		
//		int res=query(start,n-1,nodes);
//		if(res!=max_len)
//		{
//			ans.push_back(i);
//		}
//	}
//	
//	sort(ans.begin(),ans.end(),cmp1);
//	
//	cout<<"! "<<max_len;
//	for(auto x:ans)
//		cout<<" "<<x;
//	cout<<"\n";
//	cout.flush();
	
//	sort(node+1,node+n+1,cmp);
//	max_len=node[1].len;
//	vector <vector <int>> len_set(max_len+1);
//	vector <int> node_set;
//	for(int i=1;i<=n;i++)
//	{
//		len_set[node[i].len].push_back(node[i].id);
//	}
//	
//	dfs(0,max_len,node_set,len_set);
//	
//	cout.flush();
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
