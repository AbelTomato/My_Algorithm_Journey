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
ll a;
ll sum2,sum3,sum5;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a;
		while(a%2==0)
		{
			a/=2;
			sum2++;
		}
		while(a%3==0)
		{
			a/=3;
			sum3++;
		}
		while(a%5==0)
		{
			a/=5;
			sum5++;
		}
	}
	
	cout<<min({sum2,sum3,sum5});
	
	return 0;
}
