#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int t;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>t;
	while(t--)
	{
		int n,a;
		cin>>n;
		int ans;
		for(int i=1;i<=n;i++)
		{
			cin>>a;
			if(i==1)
			{
				ans=a;
			}
			else
			{
				ans^=a;
			}
		}
		if(ans)
		{
			cout<<"Yes\n";
		}
		else
		{
			cout<<"No\n";
		}
	}
	return 0;
}
