#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;

void solve()
{
	cin>>n;
	
	for(int i=n;i>=1;i--)
	{
		cout<<i<<" ";
	}
	cout<<n<<" ";
	for(int i=1;i<n;i++)
	{
		cout<<i<<" ";
	}
	
	cout<<"\n";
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
