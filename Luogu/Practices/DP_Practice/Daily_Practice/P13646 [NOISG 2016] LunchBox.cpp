#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
const int maxn=60010;
int k[maxn];
int ans;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>k[i];
	}
	sort(k+1,k+m+1);
	for(int i=1;i<=m;i++)
	{
		if(n>=k[i])
		{
			n-=k[i];
			ans++;
		}
		else
		{
			break;
		}
	}
	cout<<ans;
	return 0;
}
