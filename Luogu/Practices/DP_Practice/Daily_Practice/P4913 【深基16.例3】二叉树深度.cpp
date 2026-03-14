#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
const int maxn=1000010;
struct str
{
	int lc,rc;
	int depth;
}tree[maxn];
int ans;
void dfs(int u,int depth)
{
	if(tree[u].lc==0&&tree[u].rc==0)
	{
		ans=max(ans,depth);
		return;
	}
	if(tree[u].lc)
	{
		dfs(tree[u].lc,depth+1);
	}
	if(tree[u].rc)
	{
		dfs(tree[u].rc,depth+1);
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	tree[1].depth=1;
	for(int i=1;i<=n;i++)
	{
		int l,r;
		cin>>l>>r;
		tree[i].lc=l;
		tree[i].rc=r;
	}
	dfs(1,1);
	cout<<ans;
	return 0;
}
