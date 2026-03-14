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
int k;

void solve()
{
	cin>>k;
	
	if(k>12)
	{
		return void(cout<<"0\n");
	}
	
	int cnt=0;
	for(int i=1;i<=k/2;i++)
	{
		if(i>=1&&i<=6&&k-i>=1&&k-i<=6)
		{
			cnt++;
		}
	}
	
	cout<<cnt<<"\n";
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
