#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=1000010;
ll a[maxn];
ll ans;
int num;
int cnt;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	
	num=(n/m-1)/2;
	
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	
	sort(a+1,a+n+1);
	
	for(int i=num+1;i<=n&&cnt<m;i+=num+1,cnt++)
	{
		ans+=a[i];
	}
	
	cout<<ans;
	return 0;
}
