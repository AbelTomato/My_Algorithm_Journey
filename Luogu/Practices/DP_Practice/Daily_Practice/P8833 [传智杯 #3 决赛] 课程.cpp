#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
const int maxn=30;
bool flag[maxn];
int ans;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		int a;
		cin>>a;
		flag[a]=1;
	}
	
	for(int i=1;i<=m;i++)
	{
		int b;
		cin>>b;
		if(flag[b])
		{
			ans++;
		}
	}
	
	cout<<ans;
	return 0;
}
