#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,c;
const int maxn=200010;
int a[maxn];
int ans;

void find(int p1,int p2)
{
	if(p1>=p2)
	{
		return;
	}
	
	int diff=a[p2]-a[p1];
	
	if(diff==c)
	{
		ans++;
	}
	else if(diff>c)
	{
		find(p1+1,p2);
		find(p1,p2-1);
	}
	else
	{
		find(p1,p2+1);
		find(p1-1,p2);
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>c;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	
	sort(a+1,a+n+1);
	
	find(1,n);
	
	cout<<ans;
	return 0;
}
