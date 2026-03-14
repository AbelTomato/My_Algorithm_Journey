#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	int ans=0;
	while(n)
	{
		ans+=(n%10);
		n/=10;
	}
	
	cout<<ans%9;
	
	return 0;
}
